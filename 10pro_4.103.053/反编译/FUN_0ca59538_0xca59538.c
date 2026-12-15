// FUN_0ca59538 @ 0xca59538  (thumb)

uint FUN_0ca59538(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_108 [8];
  uint uStack_100;
  undefined1 auStack_9c [128];
  undefined1 uStack_1c;
  
  iVar1 = FUN_0ca4eea8(param_2,0x2ccfdf94,8);
  if (iVar1 == 0) {
    param_2 = param_2 + 8;
  }
  FUN_0ca46938(auStack_9c,0x80,0x2ccfdfa0,param_2,0x2ccfdfc8);
  uStack_1c = 0;
  iVar1 = FUN_0ca29c4c(auStack_9c,auStack_108,1);
  if ((-1 < iVar1) && ((uStack_100 & 0xf000) == 0x1000)) {
    return 0;
  }
  uVar2 = FUN_0c9f09d4(auStack_9c,0x1a4,param_3);
  return uVar2 & (int)uVar2 >> 0x1f;
}


