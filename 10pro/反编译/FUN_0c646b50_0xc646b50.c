// FUN_0c646b50 @ 0xc646b50  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c646c8c) */

undefined4 FUN_0c646b50(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int in_r12;
  
  *(int *)(unaff_r4 + 0x48) = unaff_r4;
  *(undefined4 *)(param_3 + 0x48) = 0x12;
  *(undefined4 *)(param_2 + 0x48) = 0x12;
  SignedSaturate(in_r12 << 8,0xd);
  SignedDoesSaturate(in_r12 << 8,0xd);
  *(int *)(param_3 + 0x48) = unaff_r4;
  iVar1 = FUN_0c2ea0f0(0x20126494);
  if (iVar1 == 0) {
    uVar2 = 0x2cb31d9c;
  }
  else {
    uVar2 = FUN_0c2ea110(0x20126494);
  }
  FUN_0c130d20(6,0x2cc131b0,0x2cb9da58,0x2cd4a008,uVar2,0x12,0x2cc12f28);
  FUN_0c2ea144(0x20126494,0x12,param_2);
  return 0;
}


