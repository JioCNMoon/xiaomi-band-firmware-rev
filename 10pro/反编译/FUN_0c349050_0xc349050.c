// FUN_0c349050 @ 0xc349050  (thumb)

undefined4 FUN_0c349050(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  int unaff_r7;
  
  (**(code **)(param_3 + 4))(param_1,param_2,2);
  if ((*(char *)(unaff_r4 + 0x61) == '\0') && (*(char *)(unaff_r4 + 0xd1) == '\0')) {
    FUN_0c346c9c();
    *(byte *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 4) & 0xf7;
    FUN_0c34694c();
  }
  else {
    FUN_0c346c9c();
    *(byte *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 4) | 8;
    FUN_0c34694c();
  }
  FUN_0c346c9c();
  *(byte *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 4) & 0xfc | 3;
  FUN_0c34694c();
  FUN_0c135d0c(0x1c2);
  FUN_0c130d20(6,0x2cb6cfe4);
  return 0;
}


