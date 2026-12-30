// FUN_0c3863d4 @ 0xc3863d4  (thumb)

undefined4 FUN_0c3863d4(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *unaff_r4;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0xa3) = *(undefined4 *)(param_2 + 0xc4);
  *(undefined1 *)(param_1 + 0xa7) = *(undefined1 *)(param_2 + 0xad);
  (**(code **)(param_4 + 0x10))();
  iVar1 = FUN_0c36741c((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x30,(int)unaff_r4 + 0x22,0x98);
  if (iVar1 != 0x98) {
    uVar2 = *(undefined4 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x658);
    FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75584,0x2cb71b50,uVar2);
  }
  *(uint *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xd8) =
       *(uint *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xd8) & 0xff000000 |
       unaff_r4[0xd] & 0xffffffU;
  FUN_0c366bd4((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x30);
  READCARD((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 8);
  return 1;
}


