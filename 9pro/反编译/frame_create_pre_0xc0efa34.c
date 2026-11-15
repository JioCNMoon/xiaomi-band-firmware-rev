// frame_create_pre @ 0xc0efa34  (thumb)

undefined4 frame_create_pre(undefined1 param_1)

{
  int iVar1;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [36];
  
  uStack_38 = 0;
  uStack_3c = 3;
  uStack_34 = (uint)CONCAT11(param_1,1);
  iVar1 = func_0x0c3b5020(0xb,0xd,&uStack_3c,0xc,auStack_30,0x20);
  if (iVar1 != 0) {
    func_0x0c454e8c(auStack_30,iVar1);
  }
  return 0;
}


