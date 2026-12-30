// FUN_0c73b318 @ 0xc73b318  (thumb)

void FUN_0c73b318(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar2 = *(int *)(*piRam2013bdb4 + 0x10);
  do {
    if (iVar2 == 0) {
LAB_0c73b33e:
      status_init(param_3);
      return;
    }
    if (param_2 == iVar2) {
      if (*(char *)(iVar2 + 0x29) == '\x02') {
        *(undefined1 *)(iVar2 + 0x29) = 0x83;
        FUN_0c73b1e4(iVar2,3,param_3,0x83,param_4);
        puVar3 = *(undefined4 **)(iVar2 + 0x14);
        puVar4 = (undefined4 *)(*(byte *)(iVar2 + 0x2a) & 4);
        if ((*(byte *)(iVar2 + 0x2a) & 4) != 0) {
          puVar4 = *(undefined4 **)(iVar2 + 0x18);
        }
        if (puVar3 == (undefined4 *)0x0) goto LAB_0c73b398;
        break;
      }
      goto LAB_0c73b33e;
    }
    iVar2 = *(int *)(iVar2 + -8);
  } while( true );
  while( true ) {
    FUN_0c72acd0(iVar2 + 0x14);
    if (*(char *)(iVar2 + 0xc) == '\x01') {
      uVar1 = 0x6b;
    }
    else {
      uVar1 = 0x6d;
    }
    item_add_content(0,0,*puVar3,uVar1);
    status_init(puVar3 + -2);
    puVar3 = *(undefined4 **)(iVar2 + 0x14);
    if (puVar3 == (undefined4 *)0x0) break;
    if (puVar4 == puVar3) break;
  }
LAB_0c73b398:
  FUN_0c7329c8(iVar2,0x2cc2d790);
  status_init(param_3);
  return;
}


