// FUN_0c454c12 @ 0xc454c12  (thumb)

undefined2 FUN_0c454c12(undefined4 param_1,undefined4 param_2,undefined4 param_3,ushort param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined4 uStack_2c;
  short sStack_28;
  
  uStack_38 = uRam2c77e27c;
  uStack_34 = uRam2c77e280;
  uStack_30 = uRam2c77e284;
  uRam200bcbfc = param_4;
  iVar1 = FUN_0c454bb0(&uStack_2c);
  if (iVar1 == 0) {
    func_0x0c4349f0(0x200bc9a2,0x200bc9a2,param_1);
    uRam200bc9a0 = (undefined2)param_1;
    while( true ) {
      uVar2 = uRam200bc9a0;
      iVar1 = media_protocol_subscribe_protobuf(0x200bc9a2,uRam200bc9a0,&UNK_0c18db1d,&uStack_2c);
      if ((iVar1 != 0xd) || (iVar1 = FUN_0c10fcfc(uStack_2c), iVar1 != 0)) goto LAB_0c454c3e;
      if (sStack_28 == 0) goto LAB_0c454c40;
      if (4 < uRam200bcbfc) break;
      uRam200bcbfc = uRam200bcbfc + 1;
      FUN_0c06e82c(5000);
    }
    uRam200bcbfc = uRam200bcbfc + 1;
    FUN_0c11ee84(0x8001);
    if ((pcRam200bc988 != (code *)0x0) && (cRam200bc990 == '\x01')) {
      if (iRam200bc97c == 0) {
        uVar2 = 0;
        iVar1 = 0;
      }
      else {
        uRam200bc980 = 9;
        func_0x0c4349f0(iRam200bc97c,&uStack_38);
        iVar1 = iRam200bc97c;
        uVar2 = uRam200bc980;
      }
      (*pcRam200bc988)(uVar2,iVar1);
      uVar2 = 0;
      goto LAB_0c454c40;
    }
  }
LAB_0c454c3e:
  uVar2 = 0;
LAB_0c454c40:
  FUN_0c110ea4(&uStack_2c);
  return uVar2;
}


