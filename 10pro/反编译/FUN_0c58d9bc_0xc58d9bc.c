// FUN_0c58d9bc @ 0xc58d9bc  (thumb)

void FUN_0c58d9bc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar1 = func_0x0c4c8310();
  iVar2 = func_0x0c4c8ce8(param_1);
  iVar3 = FUN_0c5880f4();
  if (iVar1 < 1) {
LAB_0c58da00:
    *(undefined1 *)(iVar3 + 1) = 2;
  }
  else {
    iVar5 = 0;
    puVar6 = (undefined4 *)0x2011e728;
    do {
      iVar4 = FUN_0c408c60(*puVar6);
      if (iVar2 == iVar4) break;
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar1 != iVar5);
    switch(iVar5) {
    case 0:
      goto LAB_0c58da00;
    case 1:
      *(undefined2 *)(iVar3 + 1) = 0x5a01;
      break;
    case 2:
      *(undefined2 *)(iVar3 + 1) = 0x5501;
      break;
    case 3:
      *(undefined2 *)(iVar3 + 1) = 0x5001;
    }
  }
  FUN_0c5881ac(iVar3,1);
  FUN_0c981584(0xe0001,0,1);
  return;
}


