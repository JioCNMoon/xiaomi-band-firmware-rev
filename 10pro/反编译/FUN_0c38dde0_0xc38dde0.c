// FUN_0c38dde0 @ 0xc38dde0  (thumb)

void FUN_0c38dde0(int *param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined1 auStack_d8 [192];
  
  FUN_0c38ee78(*(int *)(*param_1 + -0xc) + (int)param_1);
  uVar5 = (uint)*(byte *)(param_1 + 1);
  if (uVar5 == 0) {
    uVar5 = (uint)*(byte *)(param_2 + 0x34);
    *(byte *)(param_1 + 1) = *(byte *)(param_2 + 0x34);
  }
  if (uVar5 == *(uint *)(param_2 + 0x34)) goto LAB_0c38de0a;
  FUN_0c130d20(6,0x2cb75f0c,0x2cb71b50,uVar5,*(uint *)(param_2 + 0x34));
  pcVar7 = *(code **)(*param_1 + 8);
  func_0x0c4c8980(auStack_d8,0,0xc0);
  (*pcVar7)(param_1,auStack_d8);
  if (*(int *)(param_2 + 0x34) == 1) {
    uVar8 = FUN_0c110524(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc),2,0,0,2);
    param_1[0x2c] = (uint)uVar8 - 3;
    param_1[0x2d] = (int)((ulonglong)uVar8 >> 0x20) - (uint)((uint)uVar8 < 3);
    if (*(int *)(param_2 + 0x34) != 1) goto LAB_0c38dee0;
  }
  else {
LAB_0c38dee0:
    if ((char)param_1[1] != '\x01') goto LAB_0c38de0a;
  }
  *(undefined1 *)((int)param_1 + 0x183) = *(undefined1 *)(param_2 + 0x3a);
  uVar1 = *(undefined2 *)(param_2 + 0x3c);
  *(undefined1 *)((int)param_1 + 0x182) = 1;
  *(undefined2 *)(param_1 + 0x60) = uVar1;
LAB_0c38de0a:
  if (*(short *)(param_2 + 0x38) != *(short *)(param_3 + 0x38)) {
    FUN_0c130d20(6,0x2cb75f3c,0x2cb71b50,*(short *)(param_2 + 0x38),*(short *)(param_3 + 0x38));
    *(undefined1 *)((int)param_1 + 0x182) = 0;
    FUN_0c38dc70(param_1,*(undefined1 *)(param_2 + 0x3a),*(undefined2 *)(param_2 + 0x3c));
  }
  *(char *)((int)param_1 + 0x1e) = (char)*(undefined4 *)(param_2 + 0x10);
  *(char *)((int)param_1 + 0x1f) = (char)*(undefined4 *)(param_2 + 8);
  bVar2 = (byte)((*(byte *)(param_2 + 0x19) & 1) << 7);
  *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0x7f | bVar2;
  *(byte *)(param_1 + 8) = bVar2 | *(byte *)(param_2 + 0x18) & 0x7f;
  *(undefined1 *)((int)param_1 + 0x21) = *(undefined1 *)(param_2 + 0x1b);
  *(undefined2 *)((int)param_1 + 0x22) = *(undefined2 *)(param_2 + 0x1c);
  param_1[0x5f] = param_1[0x5f] + (uint)*(byte *)(param_2 + 0x1b);
  iVar3 = FUN_0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 8,(int)param_1 + 0x1e,6);
  if (iVar3 != 6) {
    uVar6 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75528,0x2cb71b50,uVar6,*puVar4);
  }
  *(char *)(param_1 + 1) = (char)*(undefined4 *)(param_2 + 0x34);
  *(int *)((int)param_1 + 9) = *(int *)((int)param_1 + 9) + 1;
  return;
}


