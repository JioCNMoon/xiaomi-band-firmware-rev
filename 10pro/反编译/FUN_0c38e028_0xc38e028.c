// FUN_0c38e028 @ 0xc38e028  (thumb)

void FUN_0c38e028(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined1 auStack_e0 [192];
  
  iVar6 = *(int *)(*param_1 + -0x48);
  iVar5 = (int)param_1 + iVar6;
  FUN_0c38ee78(*(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar5);
  uVar4 = (uint)*(byte *)(iVar5 + 4);
  if (uVar4 == 0) {
    uVar4 = (uint)*(byte *)(param_2 + 0x34);
    *(byte *)(iVar5 + 4) = *(byte *)(param_2 + 0x34);
  }
  if (uVar4 == *(uint *)(param_2 + 0x34)) goto LAB_0c38e05e;
  FUN_0c130d20(6,0x2cb75f0c,0x2cb71b50,uVar4,*(uint *)(param_2 + 0x34));
  pcVar8 = *(code **)(*(int *)((int)param_1 + iVar6) + 8);
  func_0x0c4c8980(auStack_e0,0,0xc0);
  (*pcVar8)(iVar5,auStack_e0);
  if (*(int *)(param_2 + 0x34) == 1) {
    uVar9 = FUN_0c110524(*(undefined4 *)
                          (*(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar5 + 0xc),
                         extraout_r1,0,0,2);
    *(uint *)(iVar5 + 0xb0) = (uint)uVar9 - 3;
    *(uint *)(iVar5 + 0xb4) = (int)((ulonglong)uVar9 >> 0x20) - (uint)((uint)uVar9 < 3);
    if (*(int *)(param_2 + 0x34) != 1) goto LAB_0c38e13e;
  }
  else {
LAB_0c38e13e:
    if (*(char *)(iVar5 + 4) != '\x01') goto LAB_0c38e05e;
  }
  *(undefined1 *)(iVar5 + 0x183) = *(undefined1 *)(param_2 + 0x3a);
  *(undefined2 *)(iVar5 + 0x180) = *(undefined2 *)(param_2 + 0x3c);
  *(undefined1 *)(iVar5 + 0x182) = 1;
LAB_0c38e05e:
  if (*(short *)(param_2 + 0x38) != *(short *)(param_3 + 0x38)) {
    FUN_0c130d20(6,0x2cb75f3c,0x2cb71b50,*(short *)(param_2 + 0x38),*(short *)(param_3 + 0x38));
    *(undefined1 *)(iVar5 + 0x182) = 0;
    FUN_0c38dc70(iVar5,*(undefined1 *)(param_2 + 0x3a),*(undefined2 *)(param_2 + 0x3c));
  }
  *(char *)(iVar5 + 0x1e) = (char)*(undefined4 *)(param_2 + 0x10);
  *(char *)(iVar5 + 0x1f) = (char)*(undefined4 *)(param_2 + 8);
  bVar1 = (byte)((*(byte *)(param_2 + 0x19) & 1) << 7);
  *(byte *)(iVar5 + 0x20) = *(byte *)(iVar5 + 0x20) & 0x7f | bVar1;
  *(byte *)(iVar5 + 0x20) = bVar1 | *(byte *)(param_2 + 0x18) & 0x7f;
  *(undefined1 *)(iVar5 + 0x21) = *(undefined1 *)(param_2 + 0x1b);
  *(undefined2 *)(iVar5 + 0x22) = *(undefined2 *)(param_2 + 0x1c);
  *(uint *)(iVar5 + 0x17c) = *(int *)(iVar5 + 0x17c) + (uint)*(byte *)(param_2 + 0x1b);
  iVar2 = FUN_0c36741c(*(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar5 + 8,iVar5 + 0x1e,6);
  if (iVar2 != 6) {
    uVar7 = *(undefined4 *)(*(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar5 + 0x658);
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75528,0x2cb71b50,uVar7,*puVar3);
  }
  *(char *)(iVar5 + 4) = (char)*(undefined4 *)(param_2 + 0x34);
  *(int *)(iVar5 + 9) = *(int *)(iVar5 + 9) + 1;
  return;
}


