// FUN_0c5c3be8 @ 0xc5c3be8  (thumb)

void FUN_0c5c3be8(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_0c5c3484(param_2);
  cVar1 = *(char *)(*(int *)(iRam20120364 + 0x2c) + param_3 * 0xc + 1);
  if (cVar1 == '\x01') {
    uVar2 = 0x2cbf0cdc;
  }
  else {
    uVar2 = 0x2cbf0d00;
  }
  FUN_0c9884ec(*(undefined4 *)(param_2 + 0x40),uVar2,param_3 * 3,cVar1,param_4);
  if (*(char *)(iRam20120364 + 0xc) == '\x0f') {
    uRam2012035d = 0;
    FUN_0c5c3028(param_2,param_3);
    if ((*(char *)(iRam20120364 + 0xc) != '\x0f') && (param_3 == 0)) {
LAB_0c5c3c8a:
      if (*(int *)(param_2 + 0x3c) == 0) {
        FUN_0c5c3a28(param_2);
      }
      else {
        FUN_0c5c358c(param_2);
      }
      goto LAB_0c5c3c44;
    }
  }
  else if (param_3 == 0) {
    uRam2012035d = 1;
    FUN_0c5c3028(param_2,0);
    if (*(char *)(iRam20120364 + 0xc) != '\x0f') goto LAB_0c5c3c8a;
  }
  else {
    uRam2012035d = 0;
    FUN_0c5c3028(param_2,param_3);
  }
  if (*(int *)(param_2 + 0x3c) != 0) {
    func_0x0c4c9490(*(int *)(param_2 + 0x3c),0x2cb31d9c);
    *(undefined4 *)(param_2 + 0x3c) = 0;
    if (*(int *)(param_2 + 0x48) != 0) {
      func_0x0c4c8960(*(int *)(param_2 + 0x48),1);
    }
  }
LAB_0c5c3c44:
  FUN_0c5c3484(param_2);
  func_0x0c4c9570(param_2,&UNK_0c683261);
  func_0x0c4c83f0(param_2,&UNK_0c683261,7,param_3);
  func_0x0c4c9570(*(undefined4 *)(param_2 + 0x40),&UNK_0c683261);
  func_0x0c4c83f0(*(undefined4 *)(param_2 + 0x40),&UNK_0c683261,7,param_3);
  return;
}


