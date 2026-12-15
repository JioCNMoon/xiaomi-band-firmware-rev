// FUN_0c5915ac @ 0xc5915ac  (thumb)

undefined4 FUN_0c5915ac(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  
  *(uint *)(unaff_r4 + 0x45) = (uint)*(ushort *)(param_4 + 0x88);
  *(undefined4 *)(unaff_r4 + 0x62) = *(undefined4 *)(*(int *)(param_3 + -0xc) + unaff_r4 + 0x69c);
  *(short *)(unaff_r4 + 0x66) = (short)*(undefined4 *)(*(int *)(param_3 + -0xc) + unaff_r4 + 0x6a4);
  *(undefined4 *)(unaff_r4 + 0x68) = *(undefined4 *)(*(int *)(param_3 + -0xc) + unaff_r4 + 0x6a0);
  *(undefined4 *)(unaff_r4 + 0x6c) = *(undefined4 *)(*(int *)(param_3 + -0xc) + unaff_r4 + 0x6a8);
  *(undefined2 *)(unaff_r4 + 0x70) = *(undefined2 *)(*(int *)(param_3 + -0xc) + unaff_r4 + 0x6b2);
  *(undefined4 *)(unaff_r4 + 0x72) = *(undefined4 *)(param_4 + 0x3c);
  *(undefined4 *)(unaff_r4 + 0x77) = *(undefined4 *)(param_4 + 0x40);
  *(undefined1 *)(unaff_r4 + 0x76) = *(undefined1 *)(param_4 + 0x44);
  *(undefined1 *)(unaff_r4 + 0x7b) = *(undefined1 *)(param_4 + 0x45);
  *(undefined2 *)(unaff_r4 + 0x7c) = *(undefined2 *)(param_4 + 0x52);
  *(char *)(unaff_r4 + 0x7f) = (char)*(undefined2 *)(param_4 + 0x4e);
  *(undefined1 *)(unaff_r4 + 0x7e) = *(undefined1 *)(param_4 + 0x54);
  uVar1 = *(undefined1 *)(param_4 + 0x50);
  *(char *)(unaff_r4 + 0x92) = (char)unaff_r8;
  *(undefined1 *)(unaff_r4 + 0x80) = uVar1;
  *(undefined1 *)(unaff_r4 + 0x93) = *(undefined1 *)(param_4 + 0x24);
  *(undefined1 *)(unaff_r4 + 0x94) = *(undefined1 *)(param_4 + 0x25);
  uVar1 = *(undefined1 *)(param_4 + 0x26);
  *(char *)(unaff_r4 + 0x96) = (char)unaff_r8;
  *(undefined1 *)(unaff_r4 + 0x95) = uVar1;
  *(uint *)(unaff_r4 + 0xa7) = (uint)*(ushort *)(param_4 + 0x34);
  *(uint *)(unaff_r4 + 0xa3) = (uint)*(ushort *)(param_4 + 0x32);
  *(uint *)(unaff_r4 + 0x9f) = (uint)*(ushort *)(param_4 + 0x30);
  *(uint *)(unaff_r4 + 0x9b) = (uint)*(ushort *)(param_4 + 0x2e);
  *(uint *)(unaff_r4 + 0x97) = (uint)*(ushort *)(param_4 + 0x2c);
  *(char *)(unaff_r4 + 0xaf) = (char)*(undefined4 *)(param_4 + 0x74);
  *(char *)(unaff_r4 + 0xae) = (char)*(undefined4 *)(param_4 + 0x78);
  *(char *)(unaff_r4 + 0xad) = (char)*(undefined4 *)(param_4 + 0x7c);
  *(char *)(unaff_r4 + 0xac) = (char)*(undefined4 *)(param_4 + 0x80);
  *(char *)(unaff_r4 + 0xab) = (char)*(undefined4 *)(param_4 + 0x84);
  (**(code **)(param_3 + 0x2c))();
  iVar2 = FUN_0c556cc4(*(int *)(*(int *)(unaff_r5 + unaff_r6) + -0xc) + unaff_r4 + 0x2c,
                       unaff_r4 + 0x2f,0x81);
  if (iVar2 == 0x81) {
    unaff_r8 = 1;
  }
  else {
    FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35cec,0x2cc30ae0);
  }
  iVar2 = *(int *)(*(int *)(unaff_r5 + unaff_r6) + -0xc) + unaff_r4;
  *(uint *)(iVar2 + 0x14c) =
       *(uint *)(iVar2 + 0x14c) & 0xff000000 | *(uint *)(unaff_r4 + 0x3b) & 0xffffff;
  FUN_0c556478(*(int *)(*(int *)(unaff_r5 + unaff_r6) + -0xc) + unaff_r4 + 0x2c);
  FUN_0c556588(*(int *)(*(int *)(unaff_r5 + unaff_r6) + -0xc) + unaff_r4 + 4);
  iVar2 = unaff_r4 + *(int *)(*(int *)(unaff_r5 + unaff_r6) + -0xc);
  FUN_0ca27eb8(*(undefined4 *)(iVar2 + 0x30),extraout_r1,*(undefined2 *)(iVar2 + 0x9e),0);
  if (-1 < extraout_r1_00) {
    return unaff_r8;
  }
  FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc351dc,0x2cc30ae0);
  return 0;
}


