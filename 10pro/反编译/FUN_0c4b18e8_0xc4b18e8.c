// FUN_0c4b18e8 @ 0xc4b18e8  (thumb)

void FUN_0c4b18e8(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 uStack_24;
  
  pcRam20113500 = param_3;
  uVar1 = func_0x0c4c81e0(param_2,0);
  func_0x0c4c8628(uVar1,0x200007d1,0x13e);
  func_0x0c4c9188(uVar1,2,0);
  func_0x0c4c83f8(uVar1,0);
  func_0x0c4c8900(uVar1,0);
  func_0x0c4c8960(uVar1,0x10);
  uVar2 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8420(uVar2,0x172);
  uVar3 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c9188(uVar2,2,0,0x6a);
  if (*pcRam20113500 == '\0') {
    uVar3 = FUN_0c125c38(0x2cbaf048);
    func_0x0c4c9490(uVar2,uVar3);
  }
  else {
    uVar3 = FUN_0c125c38(0x2cbaf068);
    func_0x0c4c9490(uVar2,uVar3);
  }
  uVar1 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8420(uVar1,0x172);
  uVar3 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar1,uVar3,0);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x800000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x8080);
  func_0x0c4c8a70(uVar1,uStack_24,0);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8ef0(uVar1,uVar2,0xe,0,0);
  uVar2 = FUN_0c125c38(0x2cbaf090);
  func_0x0c4c9490(uVar1,uVar2);
  uVar1 = FUN_0c988474(param_2);
  FUN_0c9884ec(uVar1,0x2cb8bac8);
  func_0x0c4c8628(uVar1,0x90,0x60);
  FUN_0c988510(uVar1,0x333333);
  func_0x0c4c9188(uVar1,4,0x55,0xffffffdc);
  if (*pcRam20113500 == '\0') {
    func_0x0c4c83f0(uVar1,&UNK_0c571865,7,1);
  }
  else {
    func_0x0c4c83f0(uVar1,&UNK_0c571865,7,3);
  }
  uVar1 = FUN_0c988474(param_2);
  FUN_0c9884ec(uVar1,0x2cb8baf0);
  func_0x0c4c8628(uVar1,0x90,0x60);
  FUN_0c988510(uVar1,0x277af7);
  func_0x0c4c9188(uVar1,6,0xffffffab,0xffffffdc);
  cVar4 = *pcRam20113500;
  if (cVar4 != '\0') {
    cVar4 = '\x02';
  }
  func_0x0c4c83f0(uVar1,&UNK_0c571865,7,cVar4);
  FUN_0c9a7288(param_2,1);
  return;
}


