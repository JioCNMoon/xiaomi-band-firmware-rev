// FUN_0c449a08 @ 0xc449a08  (thumb)

void FUN_0c449a08(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 auStack_29 [5];
  
  if ((((iRam201100dc != 0) &&
       (iVar2 = func_0x0c4c8fb0(iRam201100dc), iVar1 = iRam201100dc, iVar2 != 0)) &&
      (2 < iRam20110078)) && (iRam201100dc != 0)) {
    puVar7 = (undefined4 *)0x201100a0;
    puVar3 = (undefined1 *)(iRam20110078 + 0x20110069);
    puVar6 = (undefined4 *)0x20110080;
    puVar5 = (undefined1 *)0x2011006b;
    do {
      while( true ) {
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
        auStack_29[0] = 0;
        iVar2 = FUN_0c4498cc(iVar1,*puVar7,*puVar6,auStack_29);
        if (iVar2 == 0) break;
        puVar4 = puVar5 + 1;
        *puVar5 = auStack_29[0];
        puVar5 = puVar4;
        if (puVar4 == puVar3) goto LAB_0c449a6e;
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 != puVar3);
  }
LAB_0c449a6e:
  func_0x0c4c8c08(param_1);
  iRam20110078 = 0;
  uRam20110074 = 0;
  return;
}


