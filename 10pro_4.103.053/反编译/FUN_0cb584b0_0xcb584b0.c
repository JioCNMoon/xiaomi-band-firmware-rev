// FUN_0cb584b0 @ 0xcb584b0  (thumb)

undefined4 FUN_0cb584b0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  short *psVar2;
  short *psVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  
  uStack_20 = param_1;
  iStack_1c = param_2;
  iStack_18 = param_3;
  func_0x0cbbb388(&uStack_20,0x2ce9baec,6);
  psVar3 = (short *)(param_3 + -2);
  psVar2 = (short *)(param_2 + -2);
  puVar1 = &uStack_20;
  do {
    psVar2 = psVar2 + 1;
    psVar3 = psVar3 + 1;
    iVar5 = (int)*psVar2 - (int)*psVar3;
    uVar4 = 0x8000;
    if (iVar5 + 0x8000 < 0 == SCARRY4(iVar5,0x8000)) {
      if (iVar5 < 0x8000) {
        uVar4 = (short)iVar5;
      }
      else {
        uVar4 = 0x7fff;
      }
    }
    *(undefined2 *)puVar1 = uVar4;
    puVar1 = (undefined4 *)((int)puVar1 + 2);
  } while (psVar2 != (short *)(param_2 + 4));
  func_0x0cbbb388(param_1,&uStack_20,6);
  return param_1;
}


