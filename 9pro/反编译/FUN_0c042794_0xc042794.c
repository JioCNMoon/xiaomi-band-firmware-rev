// FUN_0c042794 @ 0xc042794  (thumb)

undefined4 FUN_0c042794(undefined4 param_1,char *param_2,undefined1 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  char cStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  cVar1 = *param_2;
  if (cVar1 == '\x01') {
    cStack_2c = param_2[1];
    uStack_24 = *(undefined4 *)(iRam200b11d0 + 0xc);
    uStack_20 = 0;
    uStack_2a = 0;
    uStack_2b = param_3;
    func_0x0c4349f0(auStack_28,param_2 + 4);
    uVar2 = FUN_0c03d290(param_1,&cStack_2c);
  }
  else if (cVar1 == '\x03') {
    *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_4 + 0x24) = *(undefined4 *)(param_2 + 8);
    uVar2 = FUN_0c0426ac(1,param_4,&UNK_0c0bc4dd,param_4,0,0);
  }
  else if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffda;
  }
  return uVar2;
}


