// FUN_0c3e77a8 @ 0xc3e77a8  (thumb)

void FUN_0c3e77a8(uint param_1,undefined4 param_2,undefined3 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char cStack_74;
  ushort uStack_73;
  undefined3 uStack_70;
  uint uStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  char acStack_58 [2];
  ushort uStack_56;
  undefined8 uStack_50;
  
  cStack_74 = (char)param_1;
  uStack_73 = (ushort)(param_1 >> 8);
  uStack_70 = (undefined3)param_2;
  uVar1 = CONCAT31(uStack_70,(char)(param_1 >> 0x18));
  uVar2 = CONCAT31(param_3,(char)((uint)param_2 >> 0x18));
  if (*(char *)(iRam2010bd14 + 0x17c2) != '\0') {
    uVar9 = (uint)uStack_73;
    func_0x0c4c8980(acStack_58,0,0x38);
    uVar10 = uVar9;
    FUN_0c130d20(3,0x2cb804dc,0x2cb8044c,param_1 & 0xff,uVar9);
    if ((param_1 & 0xff) == 10) {
      uStack_56 = uStack_73;
      uStack_50 = FUN_0c67e7f8(uVar1,uVar2,1000,0);
      iVar8 = iRam2010bd14;
      acStack_58[0] = cStack_74;
      uVar5 = *(ushort *)(iRam2010bd14 + 0x36);
      uVar4 = uStack_73;
      if ((uVar5 != 0) && (uVar4 = uVar5, uVar9 <= uVar5)) {
        uVar4 = uStack_73;
      }
      *(ushort *)(iRam2010bd14 + 0x36) = uVar4;
      uVar5 = *(ushort *)(iVar8 + 0x34);
      if (*(ushort *)(iVar8 + 0x34) < uVar9) {
        uVar5 = uStack_73;
      }
      *(ushort *)(iVar8 + 0x34) = uVar5;
      uVar6 = *(ushort *)(iVar8 + 0x30) + 1;
      uVar7 = uVar6 & 0xffff;
      iVar3 = iVar8 + (uint)*(ushort *)(iVar8 + 0x30) * 10;
      *(ushort *)(iVar3 + 0x38) = uStack_73;
      *(undefined4 *)(iVar3 + 0x3a) = uVar1;
      *(undefined4 *)(iVar3 + 0x3e) = uVar2;
      *(short *)(iVar8 + 0x30) = (short)uVar6;
      if (199 < uVar7) {
        FUN_0c130d20(3,0x2cb8050c,0x2cb8044c,uVar7,uVar10);
        iVar8 = iRam2010bd14;
        *(undefined2 *)(iRam2010bd14 + 0x30) = 199;
      }
      uStack_68 = 0;
      iStack_64 = 0;
      iStack_60 = 0;
      uStack_5c = 0;
      FUN_0c141fe0(0,&uStack_68);
      uVar10 = iStack_60 / 1000000;
      iVar3 = uStack_68 * 1000 + uVar10;
      LE_Set_Resolvable_Private_Address_Timeout
                (iVar8,0,0x2cb80524,iVar3,iVar3,
                 ((iStack_64 +
                  ((((iStack_64 << 5 | uStack_68 >> 0x1b) - iStack_64) -
                   (uint)(uStack_68 * 0x20 < uStack_68)) * 4 | uStack_68 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_68 * 0x7c,uStack_68)) * 8 | uStack_68 * 0x7d >> 0x1d) +
                 ((int)uVar10 >> 0x1f) + (uint)CARRY4(uStack_68 * 1000,uVar10),uVar1,uVar2,uVar9,10)
      ;
      if ((acStack_58[0] == '\n') && (0 < *(int *)(iRam2010bd14 + 0x24))) {
        FUN_0c2297a0(*(int *)(iRam2010bd14 + 0x24),acStack_58,uRam2cd11300);
        *(undefined1 *)(iRam2010bd14 + 0x17c3) = 1;
      }
      FUN_0c3e75bc();
      return;
    }
  }
  return;
}


