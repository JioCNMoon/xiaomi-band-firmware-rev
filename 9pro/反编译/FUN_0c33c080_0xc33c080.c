// FUN_0c33c080 @ 0xc33c080  (thumb)

undefined4 FUN_0c33c080(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  iVar1 = FUN_0c338dc8();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    return 0xffffffff;
  }
  if ((uRam200d52d4 & 0x300) != 0x300) {
    iVar1 = 0x101;
    goto LAB_0c33c0da;
  }
  pcVar2 = (char *)FUN_0c071170(0x1a);
  func_0x0c4349f0(pcVar2,param_2,0x1a);
  if (*pcVar2 == '\x01') {
    func_0x0c4349c0(pcVar2 + 1,0,6);
LAB_0c33c0c8:
    pcVar2[7] = '\x04';
  }
  else {
    iVar1 = FUN_0c42872c(pcVar2 + 1,6);
    if (iVar1 != 0) {
      *pcVar2 = '\x01';
      goto LAB_0c33c0c8;
    }
  }
  iVar1 = FUN_0c323de0(&UNK_0c3ad23d,pcVar2);
  if (iVar1 == 0) {
    return 0;
  }
LAB_0c33c0da:
  iVar3 = FUN_0c3413d0(3);
  if (iVar3 != 0) {
    FUN_0c06b0e8(3,0x2c6f9678,0x2c6fc919,iVar1);
  }
  return 0xffffffff;
}


