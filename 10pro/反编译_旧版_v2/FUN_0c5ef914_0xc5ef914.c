// FUN_0c5ef914 @ 0xc5ef914  (FUN_0c3a2658)

undefined4 FUN_0c5ef914(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  undefined1 auStack_70 [8];
  undefined2 uStack_68;
  undefined1 auStack_50 [20];
  float fStack_3c;
  float fStack_38;
  
  uStack_80 = 0;
  uStack_7c = 0;
  iStack_78 = 0;
  iStack_74 = 0;
  func_0x0c12ab90(param_1,0x2cb6254c,&iStack_78,&iStack_74);
  func_0x0c4c8980(auStack_50,0,0x38);
  iVar1 = iStack_74;
  iVar2 = iStack_78;
  fStack_38 = (float)(longlong)iStack_78;
  fStack_3c = (float)(longlong)iStack_74;
  func_0x0c4c8980(auStack_70,0,0x20);
  if (iVar1 == 0x3c) {
    uStack_68 = CONCAT11(uStack_68._1_1_,2);
    auStack_70[0] = 8;
    iVar1 = func_0x0c2296fc(0x2cd4648c,auStack_70,&uStack_7c,1,0);
  }
  else if (iVar1 == 100) {
    uStack_68 = CONCAT11(uStack_68._1_1_,8);
    auStack_70[0] = 8;
    iVar1 = func_0x0c2296fc(0x2cd4648c,auStack_70,&uStack_7c,1,0);
  }
  else {
    if (iVar1 != 0x1e) goto LAB_0c5ef992;
    uStack_68 = CONCAT11(uStack_68._1_1_,1);
    auStack_70[0] = 8;
    iVar1 = func_0x0c2296fc(0x2cd4648c,auStack_70,&uStack_7c,1,0);
  }
  iVar2 = iStack_78;
  if (-1 < iVar1) {
    func_0x0c229650();
    iVar2 = iStack_78;
  }
LAB_0c5ef992:
  if (iVar2 == 0x50) {
    auStack_70[0] = 8;
    uStack_68 = 4;
    iVar2 = func_0x0c2296fc(0x2cd4648c,auStack_70,&uStack_7c,1,0);
    if (-1 < iVar2) {
      func_0x0c229650();
    }
  }
  iVar2 = func_0x0c2296fc(0x2cd4644c,auStack_50,&uStack_80,1,0);
  if (-1 < iVar2) {
    func_0x0c229650();
  }
  func_0x0c5ed29c(0x2cbfdd78);
  return 1;
}


