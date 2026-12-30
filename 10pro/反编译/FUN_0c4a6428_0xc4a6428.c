// FUN_0c4a6428 @ 0xc4a6428  (thumb)

void FUN_0c4a6428(int param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar2 = FUN_0c3ff490();
    if (param_3 < 10U - iVar2) {
      iVar2 = FUN_0c3ff490();
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)(param_3 * 0x1c + 0x200d3638);
      }
      else {
        puVar3 = (undefined4 *)(param_3 * 0x1c + 0x200d353c);
      }
      cVar1 = *(char *)(puVar3 + 4);
      if (cVar1 != '\0') {
        cVar1 = '\x01';
      }
      FUN_0c408904(param_2,*puVar3,puVar3[1],puVar3[2],0,cVar1);
      if (puVar3[3] == 0x26) {
        iVar2 = FUN_0c4ba2a4();
        if (iVar2 == 0) {
          func_0x0c4c9288(param_2,1);
          func_0x0c4c8960(param_2,2);
          func_0x0c4c8e30(*(undefined4 *)(param_2 + 0x3c),0xff,0);
          func_0x0c4c8e30(*(undefined4 *)(param_2 + 0x34),0xff,0);
          func_0x0c4c8e30(param_2,0xff,0);
        }
        else {
          func_0x0c4c9288(param_2,0x80);
          func_0x0c4c91b0(param_2,2);
          func_0x0c4c8e30(*(undefined4 *)(param_2 + 0x3c),0x99,0);
          func_0x0c4c8e30(*(undefined4 *)(param_2 + 0x34),0x99,0);
          func_0x0c4c8e30(param_2,0x99,0);
        }
      }
      func_0x0c4c9570(param_2,&UNK_0c56654d);
      func_0x0c4c83f0(param_2,&UNK_0c56654d,7,param_3);
      return;
    }
    FUN_0c130d20(3,0x2cbad3bc,0x2cb99114,0x2cd258a8,param_3,10U - iVar2);
    return;
  }
  FUN_0c130d20(3,0x2cb97314,0x2cbad38c,0x2cd2586c);
  return;
}


