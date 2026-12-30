// FUN_0c454300 @ 0xc454300  (thumb)

undefined4 FUN_0c454300(uint param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte abStack_19 [5];
  
  if (bRam201102a4 != param_1) {
    bVar1 = (byte)param_1;
    abStack_19[0] = bVar1;
    iVar2 = FUN_0c9fe7ac(0x2cb99cb8,0x2cb99e64,abStack_19,1);
    if (iVar2 != 1) {
      return 0;
    }
    bRam201102a4 = bVar1;
    if (param_2 == 0) {
      FUN_0c7a0608(&UNK_0c51332d,0);
    }
    else {
      FUN_0c981584(0x10000,1,1);
    }
  }
  return 1;
}


