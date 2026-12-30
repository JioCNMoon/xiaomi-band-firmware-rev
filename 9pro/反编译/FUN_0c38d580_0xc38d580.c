// FUN_0c38d580 @ 0xc38d580  (thumb)

void FUN_0c38d580(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  if (param_3 == 0) {
    FUN_0c3f05a4(uVar2);
  }
  else {
    uVar1 = FUN_0c3f0604((float)(longlong)param_2);
    FUN_0c41858c(uVar2,&UNK_0c46caa1,0,0,uVar1);
  }
  return;
}


