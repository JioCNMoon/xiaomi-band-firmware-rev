// lavender @ 0xc6321ac  (thumb)

/* WARNING: Possible PIC construction at 0x0c632258: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6322d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c632360: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6323ae: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c632364) */
/* WARNING: Removing unreachable block (ram,0x0c6322d8) */
/* WARNING: Removing unreachable block (ram,0x0c63225c) */
/* WARNING: Removing unreachable block (ram,0x0c6323b2) */

void lavender(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = FUN_0c62edec();
  if (iVar2 == 3) {
    if (piRam20106708 == (int *)0x0) {
      uVar5 = 4;
      uVar7 = 0x2cdc8194;
LAB_0c632316:
      FUN_0ca4ef40(uVar5,0,0x2cc4fd90,0x2cc4e0d8,uVar7);
      return;
    }
    iVar2 = func_0x0c595db0(param_2);
    if (iVar2 == 0) {
      FUN_0ca4ef40(4,0,0x2cc4fdac,0x2cc4e0d8,0x2cdc8194);
      return;
    }
    uVar6 = (uint)*(byte *)(iVar2 + 5);
    uVar3 = (uint)*(byte *)(iVar2 + 4);
    FUN_0ca4ef40(6,0,0x2cc4fdc8,0x2cc4e0d8,0x2cdc8194,uVar3,uVar6);
    if (piRam20106708 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc4fd90,0x2cc4e0d8,0x2cdc8178,uVar3,uVar6);
      cVar1 = *(char *)(iVar2 + 5);
      if (piRam20106708 == (int *)0x0) {
        uVar5 = 3;
        uVar7 = 0x2cdc8160;
        goto LAB_0c632316;
      }
    }
    else {
      iVar4 = *piRam20106708;
      if ((((iVar4 != 0) && (piRam20106708[1] != 0)) && (piRam20106708[2] != 0)) &&
         (((piRam20106708[3] != 0 && (piRam20106708[4] != 0)) && (piRam20106708[5] != 0)))) {
        if (*(char *)(iVar2 + 4) == '\0') {
          uStack_20 = CONCAT13(uStack_20._3_1_,0x140000);
          uStack_20 = CONCAT22(uStack_20._2_2_,0x1414);
          func_0x0c5964d0(iVar4,uStack_20,0);
          func_0x0c596708(piRam20106708[5],0x99,0);
          func_0x0c5963e8(piRam20106708[1],0x2cc4fe40);
          func_0x0c5963e8(piRam20106708[3],0x2cc4fe6c);
          iVar2 = piRam20106708[2];
          goto SUB_0c5964b8;
        }
        uStack_1c = CONCAT13(uStack_1c._3_1_,0x220000);
        uStack_1c = CONCAT22(uStack_1c._2_2_,0x2222);
        func_0x0c5964d0(iVar4,uStack_1c,0);
        func_0x0c596708(piRam20106708[5],0xff,0);
        func_0x0c5963e8(piRam20106708[1],0x2cc4fdf8);
        func_0x0c5963e8(piRam20106708[3],0x2cc4fe1c);
        iVar2 = piRam20106708[2];
        goto SUB_0c596cf0;
      }
      cVar1 = *(char *)(iVar2 + 5);
    }
    iVar2 = piRam20106708[6];
    if (((iVar2 != 0) && (piRam20106708[7] != 0)) &&
       ((piRam20106708[8] != 0 &&
        (((piRam20106708[9] != 0 && (piRam20106708[10] != 0)) && (piRam20106708[0xb] != 0)))))) {
      if (cVar1 == '\0') {
        uStack_28 = CONCAT13(uStack_28._3_1_,0x140000);
        uStack_28 = CONCAT22(uStack_28._2_2_,0x1414);
        func_0x0c5964d0(iVar2,uStack_28,0);
        func_0x0c596708(piRam20106708[0xb],0x99,0);
        func_0x0c5963e8(piRam20106708[7],0x2cc4fe40);
        func_0x0c5963e8(piRam20106708[9],0x2cc4fe6c);
        iVar2 = piRam20106708[8];
SUB_0c5964b8:
        (*(code *)0x1c029345)(iVar2,2);
        return;
      }
      uStack_24 = CONCAT13(uStack_24._3_1_,0x220000);
      uStack_24 = CONCAT22(uStack_24._2_2_,0x2222);
      func_0x0c5964d0(iVar2,uStack_24,0);
      func_0x0c596708(piRam20106708[0xb],0xff,0);
      func_0x0c5963e8(piRam20106708[7],0x2cc4fdf8);
      func_0x0c5963e8(piRam20106708[9],0x2cc4fe1c);
      iVar2 = piRam20106708[8];
SUB_0c596cf0:
      (*(code *)0x1c029299)(iVar2,2);
      return;
    }
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc4fd70,0x2cc4e0d8,0x2cdc8194);
  }
  return;
}


