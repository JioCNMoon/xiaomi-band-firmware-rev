// FUN_0c17e8a4 @ 0xc17e8a4  (thumb)

undefined4 FUN_0c17e8a4(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r10;
  int iStack_5c;
  undefined1 auStack_58 [52];
  
  if (param_2 == 2) {
    unaff_r10 = FUN_0c129314(param_3[1],0,0,&iStack_5c);
    unaff_r5 = param_1;
    iVar1 = iStack_5c;
    if (unaff_r10 == 0) {
      while( true ) {
        if (iVar1 == 0) {
          FUN_0c1292f0(iStack_5c);
          return 0;
        }
        iVar2 = FUN_0c1296dc(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x10),auStack_58,
                             0x30,0,0,2);
        if (iVar2 != 0) break;
        (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e7bc,*(undefined4 *)(iVar1 + 0x18),auStack_58);
        iVar1 = *(int *)(iVar1 + 0x1c);
      }
      FUN_0c1292f0(iStack_5c);
      (**(code **)(param_1 + 0x18))(param_1,0x2ccdb138,*param_3,0x2cb2e7b0,iVar2);
      return 0xffffffff;
    }
  }
  else {
    FUN_0c124180(0x2cb2e6b8,0x433,0);
  }
  (**(code **)(unaff_r5 + 0x18))(unaff_r5,0x2ccdb138,*param_3,0x2cb2e7a4,unaff_r10);
  return 0xffffffff;
}


