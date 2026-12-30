// FUN_0c1511fc @ 0xc1511fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c1511fc(int *param_1,int *param_2,int param_3,undefined4 param_4,char param_5)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iStack_38;
  undefined4 *puStack_34;
  undefined4 **ppuStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  char cStack_26;
  undefined1 uStack_25;
  undefined1 *puStack_24;
  
  if (-1 < *(int *)(param_3 + 4) << 0x1f) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))();
    return piVar2;
  }
  FUN_0c14bd84(&iStack_38,param_3);
  uStack_2c = 0x200f7144;
  uStack_28 = 1;
  uStack_27 = 0xf6;
  cStack_26 = ' ';
  uStack_25 = 0xc;
  puStack_24 = (undefined1 *)0x0;
  if (iRam200f7144 != -1) {
    puStack_34 = &uStack_2c;
    ppuStack_30 = &puStack_34;
    FUN_0c15cbc0(0x200f7144,&ppuStack_30,&UNK_0c20f5dd);
  }
  if (((uint)(*(int *)(iStack_38 + 0xc) - *(int *)(iStack_38 + 8) >> 2) <= iRam200f7148 - 1U) ||
     (piVar2 = *(int **)(*(int *)(iStack_38 + 8) + (iRam200f7148 - 1U) * 4), piVar2 == (int *)0x0))
  {
    iVar3 = heapcheck();
    *(char *)(iVar3 + 5) = (char)param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_0c150fa0(&iStack_38);
  if (param_5 == '\0') {
    pcVar5 = *(code **)(*piVar2 + 0x1c);
    if (pcVar5 == (code *)&UNK_0c20fa45) {
      uStack_28 = (undefined1)((uint)uRam2cb96a90 >> 0x18);
      uStack_27 = uRam2cb96a94;
      cStack_26 = param_5;
      uStack_2c = CONCAT31((int3)uRam2cb96a90,10);
      uVar4 = 0;
      puVar7 = (undefined1 *)((int)&uStack_2c + 1);
      goto LAB_0c1512b8;
    }
  }
  else {
    pcVar5 = *(code **)(*piVar2 + 0x18);
    if (pcVar5 == (code *)&UNK_0c20fa21) {
      uVar4 = 0;
      uStack_2c = CONCAT31((int3)uRam2cbab0a0,8);
      uStack_28 = (undefined1)((uint)uRam2cbab0a0 >> 0x18);
      uStack_27 = 0;
      puVar7 = (undefined1 *)((int)&uStack_2c + 1);
      goto LAB_0c1512b8;
    }
  }
  (*pcVar5)(&uStack_2c,piVar2);
  uVar4 = uStack_2c & 1;
  puVar7 = puStack_24;
  if ((uStack_2c & 1) == 0) {
    puVar7 = (undefined1 *)((int)&uStack_2c + 1);
  }
LAB_0c1512b8:
  do {
    if (uVar4 == 0) {
      puVar6 = (undefined1 *)((int)&uStack_2c + (uStack_2c >> 1 & 0x7f) + 1);
    }
    else {
      puVar6 = puStack_24 + CONCAT13(uStack_25,CONCAT12(cStack_26,CONCAT11(uStack_27,uStack_28)));
    }
    if (puVar7 == puVar6) {
      if (uVar4 == 0) {
        return param_2;
      }
      FUN_0c688864(puStack_24,uStack_2c & 0xfffffffe);
      return param_2;
    }
    if (param_2 != (int *)0x0) {
      puVar6 = (undefined1 *)param_2[6];
      uVar1 = *puVar7;
      if (puVar6 == (undefined1 *)param_2[7]) {
        iVar3 = (**(code **)(*param_2 + 0x34))(param_2);
        if (iVar3 == -1) {
          param_2 = (int *)0x0;
          uVar4 = uStack_2c & 1;
          goto LAB_0c1512b6;
        }
      }
      else {
        param_2[6] = (int)(puVar6 + 1);
        *puVar6 = uVar1;
      }
      uVar4 = uStack_2c & 1;
    }
LAB_0c1512b6:
    puVar7 = puVar7 + 1;
  } while( true );
}


