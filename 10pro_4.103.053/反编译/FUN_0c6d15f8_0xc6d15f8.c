// FUN_0c6d15f8 @ 0xc6d15f8  (thumb)

undefined4 FUN_0c6d15f8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  char cVar5;
  
  if (*(char *)(param_1 + 0x9c) != '\x02') {
    iVar1 = FUN_0c861974();
    if (iVar1 == 0) {
      puVar2 = *(undefined4 **)(param_1 + 0x94);
      if (*(char *)(param_1 + 0x9f) == '\x01') {
        if (puVar2 != (undefined4 *)0x0) {
          uVar4 = 4;
          goto LAB_0c6d1620;
        }
      }
      else if (puVar2 != (undefined4 *)0x0) {
        uVar4 = 1;
LAB_0c6d1620:
        (*(code *)*puVar2)(puVar2,param_2,0,uVar4);
      }
    }
    else {
      puVar2 = *(undefined4 **)(param_1 + 0x94);
      if (puVar2 != (undefined4 *)0x0) {
        uVar4 = 8;
        goto LAB_0c6d1620;
      }
    }
    cVar5 = *(char *)(param_1 + 0x9c);
    if (cVar5 != '\x02') {
      iVar1 = FUN_0c861974();
      if (iVar1 == 0) {
        if (*(char *)(param_1 + 0x9f) == '\x01') {
          cVar3 = '\x04';
        }
        else {
          cVar3 = '\x01';
        }
      }
      else {
        cVar3 = '\b';
      }
      goto LAB_0c6d1642;
    }
  }
  cVar5 = '\x02';
  cVar3 = cVar5;
LAB_0c6d1642:
  FUN_0ca4ef40(6,0,0x2cc6de3c,0x2cc6dd74,0x2cdd26c0,param_2,cVar5,cVar3);
  return 0;
}


