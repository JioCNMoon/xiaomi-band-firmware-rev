// FUN_0c64e29c @ 0xc64e29c  (thumb)

undefined4 FUN_0c64e29c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uStack_2a;
  undefined1 auStack_28 [12];
  
  uStack_2a = 8;
  if (param_3 == 2) {
    FUN_0c130d20(6,0x2cc15270,0x2cc10980,0x2cd4b094);
  }
  iVar1 = FUN_0c718330(param_3,auStack_28,&uStack_2a);
  if (iVar1 == 0) {
    DRAW_POST_BEGIN(param_1,param_2,param_4,auStack_28,uStack_2a);
    return 0;
  }
  FUN_0c130d20(3,0x2cc15248,0x2cc10980,0x2cd4b094,param_3,iVar1);
  return 1;
}


