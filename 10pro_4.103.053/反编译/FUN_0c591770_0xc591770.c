// FUN_0c591770 @ 0xc591770  (thumb)

undefined4 FUN_0c591770(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  iVar4 = *param_1;
  if (*(code **)(iVar4 + 0x28) == (code *)0xc590c59) {
    *(undefined4 *)((int)param_1 + 0x2f) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)((int)param_1 + 0x33) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)((int)param_1 + 0x37) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)((int)param_1 + 0x3b) = *(undefined4 *)(param_2 + 0x18);
    *(undefined2 *)((int)param_1 + 0x3f) = *(undefined2 *)(param_2 + 0x36);
    *(uint *)((int)param_1 + 0x49) = (uint)*(ushort *)(param_2 + 0x8a);
    *(uint *)((int)param_1 + 0x41) = (uint)*(ushort *)(param_2 + 0x8c);
    *(undefined2 *)((int)param_1 + 0x4e) = *(undefined2 *)(param_2 + 0x2a);
    *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_2 + 0x98);
    *(undefined1 *)((int)param_1 + 0x52) = *(undefined1 *)(param_2 + 0x9a);
    *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 0x9b);
    *(undefined2 *)((int)param_1 + 0x55) = *(undefined2 *)(param_2 + 0x9c);
    *(undefined2 *)((int)param_1 + 0x57) = *(undefined2 *)(param_2 + 0x9e);
    *(undefined1 *)((int)param_1 + 0x5b) = *(undefined1 *)(param_2 + 0xa2);
    uVar1 = *(undefined2 *)(param_2 + 0x38);
    *(undefined2 *)((int)param_1 + 0x5e) = 0;
    *(undefined2 *)(param_1 + 0x17) = uVar1;
    *(undefined2 *)(param_1 + 0x18) = 0;
    *(undefined2 *)((int)param_1 + 0x59) = *(undefined2 *)(param_2 + 0xa0);
    *(uint *)((int)param_1 + 0x45) = (uint)*(ushort *)(param_2 + 0x88);
    *(undefined4 *)((int)param_1 + 0x62) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x69c);
    *(short *)((int)param_1 + 0x66) =
         (short)*(undefined4 *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x6a4);
    param_1[0x1a] = *(int *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x6a0);
    param_1[0x1b] = *(int *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x6a8);
    *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x6b2)
    ;
    *(undefined4 *)((int)param_1 + 0x72) = *(undefined4 *)(param_2 + 0x3c);
    *(undefined4 *)((int)param_1 + 0x77) = *(undefined4 *)(param_2 + 0x40);
    *(undefined1 *)((int)param_1 + 0x76) = *(undefined1 *)(param_2 + 0x44);
    *(undefined1 *)((int)param_1 + 0x7b) = *(undefined1 *)(param_2 + 0x45);
    *(undefined2 *)(param_1 + 0x1f) = *(undefined2 *)(param_2 + 0x52);
    *(char *)((int)param_1 + 0x7f) = (char)*(undefined2 *)(param_2 + 0x4e);
    *(undefined1 *)((int)param_1 + 0x7e) = *(undefined1 *)(param_2 + 0x54);
    uVar2 = *(undefined1 *)(param_2 + 0x50);
    *(undefined1 *)((int)param_1 + 0x92) = 0;
    *(undefined1 *)(param_1 + 0x20) = uVar2;
    *(undefined1 *)((int)param_1 + 0x93) = *(undefined1 *)(param_2 + 0x24);
    *(undefined1 *)(param_1 + 0x25) = *(undefined1 *)(param_2 + 0x25);
    uVar2 = *(undefined1 *)(param_2 + 0x26);
    *(undefined1 *)((int)param_1 + 0x96) = 0;
    *(undefined1 *)((int)param_1 + 0x95) = uVar2;
    *(uint *)((int)param_1 + 0xa7) = (uint)*(ushort *)(param_2 + 0x34);
    *(uint *)((int)param_1 + 0xa3) = (uint)*(ushort *)(param_2 + 0x32);
    *(uint *)((int)param_1 + 0x9f) = (uint)*(ushort *)(param_2 + 0x30);
    *(uint *)((int)param_1 + 0x9b) = (uint)*(ushort *)(param_2 + 0x2e);
    *(uint *)((int)param_1 + 0x97) = (uint)*(ushort *)(param_2 + 0x2c);
    *(char *)((int)param_1 + 0xaf) = (char)*(undefined4 *)(param_2 + 0x74);
    *(char *)((int)param_1 + 0xae) = (char)*(undefined4 *)(param_2 + 0x78);
    *(char *)((int)param_1 + 0xad) = (char)*(undefined4 *)(param_2 + 0x7c);
    *(char *)(param_1 + 0x2b) = (char)*(undefined4 *)(param_2 + 0x80);
    *(char *)((int)param_1 + 0xab) = (char)*(undefined4 *)(param_2 + 0x84);
    (**(code **)(iVar4 + 0x2c))();
    iVar4 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,(int)param_1 + 0x2f,0x81);
    if (iVar4 != 0x81) {
      uVar5 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc35cec,0x2cc30ae0,uVar5,*puVar3);
    }
    *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14c) =
         *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14c) & 0xff000000 |
         *(uint *)((int)param_1 + 0x3b) & 0xffffff;
    FUN_0c556478((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c);
    FUN_0c556588((int)param_1 + *(int *)(*param_1 + -0xc) + 4);
    uVar6 = CONCAT44(extraout_r1,(uint)(iVar4 == 0x81));
  }
  else {
    uVar6 = (**(code **)(iVar4 + 0x28))();
  }
  FUN_0ca27eb8(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30),
               (int)((ulonglong)uVar6 >> 0x20),
               *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x9e),0,0);
  if (extraout_r1_00 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc351dc,0x2cc30ae0,*puVar3);
    return 0;
  }
  return (int)uVar6;
}


