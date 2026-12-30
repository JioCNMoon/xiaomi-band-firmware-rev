// FUN_0c046924 @ 0xc046924  (thumb)

void FUN_0c046924(int param_1,uint param_2,uint param_3,uint param_4,ushort *param_5)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piStack_94;
  int *piStack_90;
  int *piStack_88;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  byte bStack_32;
  
  *(short *)(param_1 + 0x30) = (short)param_3;
  *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 8;
  uVar1 = param_5[4];
  piStack_80 = (int *)0x0;
  iVar2 = FUN_0c0464a4(param_1,param_3 | param_2,(char)uVar1,&piStack_80);
  if (iVar2 == 1) {
    piStack_88 = piStack_80;
  }
  else {
    piStack_88 = (int *)FUN_0c048ca8((char)uVar1);
  }
  *(short *)(param_1 + 0x30) = (short)param_4;
  uVar1 = param_5[4];
  piStack_80 = (int *)0x0;
  iVar2 = FUN_0c0464a4(param_1,param_4 | param_2,(char)uVar1,&piStack_80);
  piStack_90 = piStack_80;
  if (iVar2 != 1) {
    piStack_90 = (int *)FUN_0c048ca8((char)uVar1);
  }
  *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) & 0xf7;
  if ((piStack_88 == piStack_90) &&
     (((uint)piStack_88 & 0xffff) + ((uint)piStack_88 >> 0x10 & 0xff) * 0x10000 ==
      ((uint)piStack_90 & 0xffff) + ((uint)piStack_90 >> 0x10 & 0xff) * 0x10000)) {
    return;
  }
  *(short *)(param_1 + 0x30) = (short)param_3;
  uVar1 = param_5[4];
  piStack_80 = (int *)0x0;
  iVar2 = FUN_0c0464a4(param_1,param_3 | param_2,(char)uVar1,&piStack_80);
  piStack_94 = piStack_80;
  if (iVar2 != 1) {
    piStack_94 = (int *)FUN_0c048ca8((char)uVar1);
  }
  *(short *)(param_1 + 0x30) = (short)param_4;
  puVar3 = (undefined4 *)FUN_0c0460b8(param_1,param_2);
  FUN_0c048b24(*puVar3,(char)param_5[4],piStack_94);
  if ((char)param_5[4] == '\f') {
    if (piStack_94 == (int *)0x7fff) {
      iVar5 = func_0x0c04cd0c(param_1);
      iVar2 = func_0x0c04cf64(param_1);
      iVar2 = iVar2 / 2;
      if (iVar5 / 2 < iVar2) {
        iVar2 = iVar5 / 2;
      }
      piVar4 = (int *)(iVar2 + 1);
      piStack_94 = piVar4;
      if (piStack_90 != (int *)0x7fff) goto LAB_0c0469f0;
    }
    else {
      if (piStack_90 != (int *)0x7fff) goto LAB_0c0469f0;
      iVar2 = func_0x0c04cd0c(param_1);
      iVar5 = func_0x0c04cf64(param_1);
      if (iVar2 / 2 < iVar5 / 2) {
        piVar4 = (int *)(iVar2 / 2 + 1);
      }
      else {
        piVar4 = (int *)(iVar5 / 2 + 1);
      }
    }
    piStack_90 = piVar4;
  }
LAB_0c0469f0:
  piVar4 = (int *)func_0x0c04cd74(0x20103190);
  if (piVar4 != (int *)0x0) {
    *piVar4 = param_1;
    piVar4[3] = (int)piStack_94;
    piVar4[4] = (int)piStack_90;
    *(char *)(piVar4 + 1) = (char)param_5[4];
    piVar4[2] = param_2;
    func_0x0c04cff4(&piStack_80);
    uStack_58 = 0x80000000;
    uStack_7c = 0x2bdb21;
    uStack_50 = (uint)*param_5;
    iStack_4c = -(uint)param_5[1];
    bStack_32 = bStack_32 & 0xfe;
    uStack_60 = *(undefined4 *)(param_5 + 6);
    uStack_64 = *(undefined4 *)(param_5 + 8);
    uStack_74 = 0x2bc975;
    uStack_70 = 0x2bd5d9;
    uStack_5c = 0;
    uStack_54 = 0xff;
    piStack_80 = piVar4;
    func_0x0c04cfc4(&piStack_80);
  }
  return;
}


