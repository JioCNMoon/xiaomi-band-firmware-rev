// FUN_0c954b9c @ 0xc954b9c  (thumb)

undefined4 FUN_0c954b9c(int param_1)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2cce8f54,0x66b,0);
  }
  else {
    piVar2 = (int *)FUN_0ca58054(0xa0);
    if (piVar2 != (int *)0x0) {
      piVar2[0x17] = param_1;
      *(undefined2 *)(piVar2 + 0x25) = 0;
      uVar1 = *(ushort *)(param_1 + 0xc);
      piVar2[10] = 0xc9501dd;
      piVar2[6] = 0xc950961;
      piVar2[7] = 0xc9507c9;
      piVar2[8] = 0xc950515;
      piVar2[9] = 0xc952a19;
      *piVar2 = param_1;
      piVar2[0xb] = 0xc951d05;
      piVar2[0xe] = 0xc950125;
      piVar2[0xf] = 0xc94ff05;
      piVar2[0x10] = 0xc94fecd;
      piVar2[0x11] = 0xc94fee9;
      piVar2[0xc] = 0xc951919;
      piVar2[0xd] = 0xc952cd1;
      piVar2[0x12] = 0xc9502d9;
      piVar2[0x13] = 0xc950385;
      piVar2[2] = 0xc9531ad;
      piVar2[3] = 0xc9521c1;
      piVar2[4] = 0xc95004d;
      piVar2[5] = 0xc950e11;
      piVar2[0x14] = 0xc950de9;
      piVar2[0x15] = 0xc951785;
      piVar2[0x26] = (uint)uVar1;
      piVar2[1] = 0xc94ff85;
      iVar3 = FUN_0c957d64(0x2cbd6c5c,piVar2);
      if (iVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cce9134,0x2ce0d6a4,0x2cbd6c60);
        FUN_0ca57f88(piVar2);
      }
      return 0;
    }
  }
  FUN_0ca4ef40(3,0,0x2cce9110,0x2ce0d6a4,0x2cbd6c60);
  return 0xfffffff4;
}


