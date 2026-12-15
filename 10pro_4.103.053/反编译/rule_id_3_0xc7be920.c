// rule_id_3 @ 0xc7be920  (thumb)

void rule_id_3(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if ((piRam201120b4 != (int *)0x0) &&
     (iVar4 = func_0x0c596428(param_2), piVar2 = piRam201120b4, 0 < iVar4)) {
    iVar4 = piRam201120b4[5];
    if ((iVar4 != 0) && (piRam201120b4[6] != 0)) {
      *piRam201120b4 = piRam201120b4[6];
      iVar5 = func_0x0c595bb0();
      piVar3 = piRam201120b4;
      piVar2[3] = iVar5;
      if (piVar3[3] != 0) {
        FUN_0c909258();
        piVar2 = piRam201120b4;
        iVar4 = FUN_0c5f9170(*piRam201120b4,iVar4);
        piVar3 = piRam201120b4;
        piVar2[1] = iVar4;
        iVar4 = piVar3[1];
        if (iVar4 != 0) {
          uVar6 = FUN_0c909348(0x20119f74);
          func_0x0c595d58(iVar4,uVar6,0x90000);
          uVar6 = FUN_0ca41974(0x2cc9cc8c);
          if ((piRam201120b4[0x15] != 0) &&
             (cVar1 = *(char *)(piRam201120b4[0x15] + 0xe), cVar1 != '\0')) {
            uVar6 = FUN_0ca41974(0x2cc9cca0,cVar1,piRam201120b4,uVar6);
          }
          FUN_0c5f9294(piRam201120b4[1],0,0x2cc9ccbc,uVar6,0,0,0);
          func_0x0c595e50(piRam201120b4[1],&UNK_0c7bea99,7,0);
          piVar2 = piRam201120b4;
          if (piRam201120b4[1] != 0) {
            iVar4 = func_0x0c596ed8(&UNK_0c7beb99,1000,*piRam201120b4);
            piVar3 = piRam201120b4;
            piVar2[4] = iVar4;
            func_0x0c597040(piVar3[4],4);
            *(undefined1 *)(piRam201120b4 + 2) = 4;
          }
        }
      }
    }
  }
  return;
}


