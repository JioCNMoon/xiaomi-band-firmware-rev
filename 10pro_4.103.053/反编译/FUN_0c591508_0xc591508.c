// FUN_0c591508 @ 0xc591508  (thumb)

undefined4 FUN_0c591508(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  
  iVar7 = *(int *)(*param_1 + -0x58);
  iVar4 = *(int *)((int)param_1 + iVar7);
  iVar6 = (int)param_1 + iVar7;
  if (*(code **)(iVar4 + 0x28) == (code *)0xc590c59) {
    *(undefined4 *)(iVar6 + 0x2f) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(iVar6 + 0x33) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(iVar6 + 0x37) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(iVar6 + 0x3b) = *(undefined4 *)(param_2 + 0x18);
    *(undefined2 *)(iVar6 + 0x3f) = *(undefined2 *)(param_2 + 0x36);
    *(uint *)(iVar6 + 0x49) = (uint)*(ushort *)(param_2 + 0x8a);
    *(uint *)(iVar6 + 0x41) = (uint)*(ushort *)(param_2 + 0x8c);
    *(undefined2 *)(iVar6 + 0x4e) = *(undefined2 *)(param_2 + 0x2a);
    *(undefined2 *)(iVar6 + 0x50) = *(undefined2 *)(param_2 + 0x98);
    *(undefined1 *)(iVar6 + 0x52) = *(undefined1 *)(param_2 + 0x9a);
    *(undefined1 *)(iVar6 + 0x54) = *(undefined1 *)(param_2 + 0x9b);
    *(undefined2 *)(iVar6 + 0x55) = *(undefined2 *)(param_2 + 0x9c);
    *(undefined2 *)(iVar6 + 0x57) = *(undefined2 *)(param_2 + 0x9e);
    *(undefined1 *)(iVar6 + 0x5b) = *(undefined1 *)(param_2 + 0xa2);
    uVar1 = *(undefined2 *)(param_2 + 0x38);
    *(undefined2 *)(iVar6 + 0x5e) = 0;
    *(undefined2 *)(iVar6 + 0x5c) = uVar1;
    *(undefined2 *)(iVar6 + 0x60) = 0;
    *(undefined2 *)(iVar6 + 0x59) = *(undefined2 *)(param_2 + 0xa0);
    *(uint *)(iVar6 + 0x45) = (uint)*(ushort *)(param_2 + 0x88);
    *(undefined4 *)(iVar6 + 0x62) = *(undefined4 *)(*(int *)(iVar4 + -0xc) + iVar6 + 0x69c);
    *(short *)(iVar6 + 0x66) = (short)*(undefined4 *)(*(int *)(iVar4 + -0xc) + iVar6 + 0x6a4);
    *(undefined4 *)(iVar6 + 0x68) = *(undefined4 *)(*(int *)(iVar4 + -0xc) + iVar6 + 0x6a0);
    *(undefined4 *)(iVar6 + 0x6c) = *(undefined4 *)(*(int *)(iVar4 + -0xc) + iVar6 + 0x6a8);
    *(undefined2 *)(iVar6 + 0x70) = *(undefined2 *)(*(int *)(iVar4 + -0xc) + iVar6 + 0x6b2);
    *(undefined4 *)(iVar6 + 0x72) = *(undefined4 *)(param_2 + 0x3c);
    *(undefined4 *)(iVar6 + 0x77) = *(undefined4 *)(param_2 + 0x40);
    *(undefined1 *)(iVar6 + 0x76) = *(undefined1 *)(param_2 + 0x44);
    *(undefined1 *)(iVar6 + 0x7b) = *(undefined1 *)(param_2 + 0x45);
    *(undefined2 *)(iVar6 + 0x7c) = *(undefined2 *)(param_2 + 0x52);
    *(char *)(iVar6 + 0x7f) = (char)*(undefined2 *)(param_2 + 0x4e);
    *(undefined1 *)(iVar6 + 0x7e) = *(undefined1 *)(param_2 + 0x54);
    uVar2 = *(undefined1 *)(param_2 + 0x50);
    *(undefined1 *)(iVar6 + 0x92) = 0;
    *(undefined1 *)(iVar6 + 0x80) = uVar2;
    *(undefined1 *)(iVar6 + 0x93) = *(undefined1 *)(param_2 + 0x24);
    *(undefined1 *)(iVar6 + 0x94) = *(undefined1 *)(param_2 + 0x25);
    uVar2 = *(undefined1 *)(param_2 + 0x26);
    *(undefined1 *)(iVar6 + 0x96) = 0;
    *(undefined1 *)(iVar6 + 0x95) = uVar2;
    *(uint *)(iVar6 + 0xa7) = (uint)*(ushort *)(param_2 + 0x34);
    *(uint *)(iVar6 + 0xa3) = (uint)*(ushort *)(param_2 + 0x32);
    *(uint *)(iVar6 + 0x9f) = (uint)*(ushort *)(param_2 + 0x30);
    *(uint *)(iVar6 + 0x9b) = (uint)*(ushort *)(param_2 + 0x2e);
    *(uint *)(iVar6 + 0x97) = (uint)*(ushort *)(param_2 + 0x2c);
    *(char *)(iVar6 + 0xaf) = (char)*(undefined4 *)(param_2 + 0x74);
    *(char *)(iVar6 + 0xae) = (char)*(undefined4 *)(param_2 + 0x78);
    *(char *)(iVar6 + 0xad) = (char)*(undefined4 *)(param_2 + 0x7c);
    *(char *)(iVar6 + 0xac) = (char)*(undefined4 *)(param_2 + 0x80);
    *(char *)(iVar6 + 0xab) = (char)*(undefined4 *)(param_2 + 0x84);
    (**(code **)(iVar4 + 0x2c))(iVar6);
    iVar4 = FUN_0c556cc4(*(int *)(*(int *)((int)param_1 + iVar7) + -0xc) + iVar6 + 0x2c,iVar6 + 0x2f
                         ,0x81);
    if (iVar4 != 0x81) {
      uVar8 = *(undefined4 *)(*(int *)(*(int *)((int)param_1 + iVar7) + -0xc) + iVar6 + 0x6e0);
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc35cec,0x2cc30ae0,uVar8,*puVar3);
    }
    iVar5 = *(int *)(*(int *)((int)param_1 + iVar7) + -0xc) + iVar6;
    *(uint *)(iVar5 + 0x14c) =
         *(uint *)(iVar5 + 0x14c) & 0xff000000 | *(uint *)(iVar6 + 0x3b) & 0xffffff;
    FUN_0c556478(*(int *)(*(int *)((int)param_1 + iVar7) + -0xc) + iVar6 + 0x2c);
    FUN_0c556588(*(int *)(*(int *)((int)param_1 + iVar7) + -0xc) + iVar6 + 4);
    uVar9 = CONCAT44(extraout_r1,(uint)(iVar4 == 0x81));
  }
  else {
    uVar9 = (**(code **)(iVar4 + 0x28))(iVar6);
  }
  iVar6 = iVar6 + *(int *)(*(int *)((int)param_1 + iVar7) + -0xc);
  FUN_0ca27eb8(*(undefined4 *)(iVar6 + 0x30),(int)((ulonglong)uVar9 >> 0x20),
               *(undefined2 *)(iVar6 + 0x9e),0,0);
  if (extraout_r1_00 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc351dc,0x2cc30ae0,*puVar3);
    return 0;
  }
  return (int)uVar9;
}


