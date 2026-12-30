// FUN_0c38eb90 @ 0xc38eb90  (thumb)

void FUN_0c38eb90(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1_00;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  ushort uStack_48;
  undefined4 uStack_46;
  undefined4 uStack_42;
  char cStack_3e;
  undefined1 uStack_3d;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  
  if (*(int *)(param_1 + 0x50) < 1) {
    FUN_0c130d20(3,0x2cb762ac,0x2cb71b50,0x2cc03adc);
    return;
  }
  iVar8 = param_1 + 0x4c;
  *(undefined1 *)(param_1 + 4) = 1;
  FUN_0c366bd4(iVar8);
  *(undefined4 *)(param_1 + 0x718) = *(undefined4 *)(param_1 + 0xd0);
  uVar7 = *(undefined4 *)(param_1 + 0x71c);
  FUN_0c130d20(6,0x2cb7618c,0x2cb71b50,0x2cc03adc,*(undefined4 *)(param_1 + 0xd0),uVar7);
  FUN_0c110524(*(undefined4 *)(param_1 + 0x50),0,3,0,0);
  iVar2 = FUN_0c36741c(iVar8,param_1 + 0x718,0x1f);
  if (iVar2 != 0x1f) {
    uVar5 = *(undefined4 *)(param_1 + 0x658);
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb761a8,0x2cb71b50,uVar5,*puVar4,uVar7);
  }
  FUN_0c366bd4(iVar8);
  uVar10 = FUN_0c110524(*(undefined4 *)(param_1 + 0x50),extraout_r1,0,0,2);
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  uVar3 = (uint)uVar10;
  uVar9 = (uint)*(ushort *)(param_2 + 3);
  uVar7 = *param_2;
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar1 = *(ushort *)(param_1 + 0xa8);
  uVar11 = uVar3;
  FUN_0c130d20(6,0x2cb761c4,0x2cb71b50,0x2cc03adc,uVar6,uVar5,uVar7,uVar9,uVar3);
  if (iVar2 < (int)(uint)(uVar3 < uVar1 + 0x1b)) {
    FUN_0c130d20(6,0x2cb76284,0x2cb71b50,0x2cc03adc,uVar6,uVar5,uVar7,uVar9,uVar11);
    return;
  }
  FUN_0c366bd4(iVar8);
  uVar5 = FUN_0c110524(*(undefined4 *)(param_1 + 0x50),extraout_r1_00,uVar3 - 0x1b,
                       iVar2 - (uint)(uVar3 < 0x1b),0);
  uVar6 = *(undefined4 *)(param_1 + 0x737);
  FUN_0c130d20(6,0x2cb761f8,0x2cb71b50,0x2cc03adc,uVar5,uVar6,uVar7,uVar9,uVar11);
  uStack_3d = 2;
  uStack_58 = *(undefined4 *)(param_1 + 0x737);
  uStack_34 = param_2[1];
  uStack_54 = *(undefined4 *)(param_1 + 0x73b);
  uStack_50 = *(undefined4 *)(param_1 + 0x73f);
  uStack_4c = *(undefined4 *)(param_1 + 0x743);
  uStack_3c = 0x10;
  uStack_46 = *(undefined4 *)(param_1 + 0x749);
  uStack_42 = *(undefined4 *)(param_1 + 0x74d);
  uStack_48 = (ushort)(byte)(((uint)*(byte *)(param_1 + 0x747) << 0x1c) >> 0x1c);
  cStack_3e = *(char *)(param_1 + 0x751);
  uStack_38 = *param_2;
  uStack_30 = param_2[2];
  uStack_48 = uStack_48 |
              (ushort)(((uint)*(byte *)(param_1 + 0x748) << 4 |
                       (uint)(*(byte *)(param_1 + 0x747) >> 4)) << 4);
  uStack_2c = (uint)*(ushort *)(param_2 + 3);
  iVar2 = FUN_0c36741c(iVar8,&uStack_58,0x30);
  if (iVar2 != 0x30) {
    uVar7 = *(undefined4 *)(param_1 + 0x658);
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb7622c,0x2cb71b50,uVar7,*puVar4,uVar6);
  }
  FUN_0c366bd4(iVar8);
  uVar7 = FUN_0c110524(*(undefined4 *)(param_1 + 0x50),2,0,0,2);
  FUN_0c130d20(6,0x2cb76250,0x2cb71b50,0x2cc03adc,uVar7,(int)cStack_3e);
  return;
}


