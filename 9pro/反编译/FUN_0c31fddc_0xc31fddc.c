// FUN_0c31fddc @ 0xc31fddc  (thumb)

void FUN_0c31fddc(undefined1 param_1,int param_2,short *param_3)

{
  int iVar1;
  undefined1 uStack_9;
  
  if (((param_2 == 10) && (*param_3 == 0)) &&
     (uStack_9 = param_1, iVar1 = FUN_0c312630(*piRam200d4eac + 0x58,0,1,&uStack_9), iVar1 != 0)) {
    *(undefined2 *)(iVar1 + 10) = 0xffff;
  }
  return;
}


