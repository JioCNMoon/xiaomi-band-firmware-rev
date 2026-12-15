// FUN_0c5dffa4 @ 0xc5dffa4  (thumb)

void FUN_0c5dffa4(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 in_stack_ffffffc8;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffc8 >> 0x20);
  if (param_2 == 0) {
    return;
  }
  iVar5 = func_0x0c597140(param_2,0x2cc3db2c);
  if (iVar5 == 0) {
    if (param_3 != 0) {
      iVar5 = func_0x0c597140(param_3,0x2cbbcebc);
      param_3 = (uint)(iVar5 == 0);
    }
    if (*(byte *)(param_1 + 0x37) != param_3) {
      *(char *)(param_1 + 0x37) = (char)param_3;
      uStack_18 = param_3;
      FUN_0ca4ef40(6,0,0x2cc3db40,0x2cc3d9e4);
      if ((*(char *)(param_1 + 0x37) != '\0') && (*(char *)(param_1 + 0x36) == '\0')) {
        uVar11 = CONCAT44(uVar7,0x2ccccea4);
        FUN_0ca4ef40(6,0,0x2cc3db10,0x2cc3d9e4,0x2ccccea4);
        uStack_28 = 0;
        iStack_24 = 0;
        iStack_20 = 0;
        uStack_1c = 0;
        FUN_0ca61a5c(1,&uStack_28);
        uVar8 = (uint)uRam2cd80e54;
        uVar3 = iStack_20 / 1000000;
        bVar9 = uStack_28 * 0x20 < uStack_28;
        uVar1 = uStack_28 * 0x1f;
        uVar4 = uStack_28 >> 0x1b;
        bVar10 = CARRY4(uStack_28 * 0x7c,uStack_28);
        uVar2 = uStack_28 * 0x7d;
        uVar6 = uStack_28 * 1000;
        uStack_28 = uVar6 + uVar3;
        iStack_24 = ((iStack_24 +
                     ((((iStack_24 << 5 | uVar4) - iStack_24) - (uint)bVar9) * 4 | uVar1 >> 0x1e) +
                     (uint)bVar10) * 8 | uVar2 >> 0x1d) +
                    ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar6,uVar3);
        iStack_20 = CONCAT31(iStack_20._1_3_,1);
        uVar4 = FUN_0c287554(*(undefined4 *)(param_1 + 0x30),&uStack_28,uVar8);
        if (uVar4 != uVar8) {
          FUN_0ca4ef40(4,0,0x2cc3d85c,0x2cc3d9e4,uVar11);
        }
        uVar7 = 0x2ccef974;
        if ((char)iStack_20 != '\0') {
          uVar7 = 0x2ccccea4;
        }
        *(undefined1 *)(param_1 + 0x36) = 1;
        FUN_0c5a24ac(param_1,0,0x2cc3db20,uVar7,CONCAT44(iStack_24,uStack_28),uVar7);
        FUN_0c5a205c(0);
        return;
      }
    }
  }
  return;
}


