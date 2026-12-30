// FUN_0c308afc @ 0xc308afc  (thumb)

undefined4 FUN_0c308afc(int param_1,int param_2,undefined1 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uStack_41;
  undefined1 auStack_40 [5];
  byte bStack_3b;
  undefined1 auStack_30 [5];
  byte bStack_2b;
  
  if (iRam200d4e4c == 0) {
    func_0x0c4349c0(0x200d4e60,0xff,0x10);
    iRam200d4e4c = 1;
  }
  *param_4 = 0;
  FUN_0c308164(param_1,param_2 * *(int *)(param_1 + 0xc),0,auStack_30,&uStack_41,0);
  FUN_0c308164(param_1,*(int *)(param_1 + 0xc) * param_2 + 1,0,auStack_40,&uStack_41,0);
  if (*(byte *)((bStack_2b & bStack_3b) + 0x2c6f689c) < 7) {
    uVar2 = 9;
  }
  else {
    iVar1 = FUN_0c06674e(0x200d4e60,auStack_30,0x10);
    if (iVar1 == 0) {
      uVar2 = 3;
    }
    else {
      uVar2 = 2;
    }
  }
  *param_3 = uVar2;
  return 1;
}


