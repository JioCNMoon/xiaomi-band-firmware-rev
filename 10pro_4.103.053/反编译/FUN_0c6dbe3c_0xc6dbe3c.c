// FUN_0c6dbe3c @ 0xc6dbe3c  (thumb)

undefined4 FUN_0c6dbe3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  puVar2 = (undefined1 *)ps_record_2(1,0x10);
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = (char)param_1;
    *(undefined4 *)(puVar2 + 4) = param_2;
    *(undefined4 *)(puVar2 + 8) = param_3;
    *(undefined4 *)(puVar2 + 0xc) = 0xffffffff;
    iVar1 = iRam201098c8;
    if ((iRam201098c8 == 0) ||
       (piVar3 = (int *)ps_record_2(1,0x14,puVar2,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7),
       piVar3 == (int *)0x0)) {
      uVar4 = 0xffffffff;
    }
    else {
      piVar3[2] = 0xc6daaed;
      piVar3[3] = 0xc6da561;
      piVar3[4] = (int)puVar2;
      FUN_0ca4584c(iVar1);
      iVar1 = iRam201098c8;
      iVar5 = *(int *)(iRam201098c8 + 0x40);
      *piVar3 = iRam201098c8 + 0x3c;
      piVar3[1] = iVar5;
      **(int **)(iVar1 + 0x40) = (int)piVar3;
      *(int **)(iVar1 + 0x40) = piVar3;
      FUN_0ca458a8();
      FUN_0ca46318(iRam201098c8 + 0x1c);
      uVar4 = 0;
    }
    return uVar4;
  }
  return 0xffffffff;
}


