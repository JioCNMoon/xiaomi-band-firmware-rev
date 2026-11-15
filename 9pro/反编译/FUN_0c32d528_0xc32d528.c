//  @ 0xc32d528  (thumb)

void FUN_0c32d528(int param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined *puStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined1 uStack_21;
  
  puVar6 = *(undefined4 **)(param_3 + 0xc);
  if (param_1 == 0) {
    if (pcRam200d5278 != (code *)0x0) {
      (*pcRam200d5278)(param_3,puVar6,1);
    }
  }
  else {
    iVar2 = FUN_0c32ce24(param_3);
    if (((iVar2 != 0) && (*(int *)(iVar2 + 8) << 0x1d < 0)) &&
       (puVar3 = (undefined2 *)func_0x0c46a12c(*(undefined4 *)(iVar2 + 0x18),*puVar6),
       puVar3 != (undefined2 *)0x0)) {
      uVar1 = *puVar3;
      puVar3 = (undefined2 *)func_0x0c30e954(6);
      *puVar3 = uVar1;
      puVar3[1] = 2;
      if (*(short *)(puVar6 + 8) != 0) {
        if ((puVar6[6] & 0x10) == 0) {
          uVar5 = 2;
        }
        else {
          uVar5 = 1;
        }
        *(undefined1 *)(puVar3 + 2) = uVar5;
        *(undefined2 *)(puVar6 + 8) = 0;
      }
      iVar4 = FUN_0c32893c(iVar2,5,puVar6);
      puStack_28 = &UNK_0c3a8c29;
      uStack_24 = *(undefined2 *)(iVar2 + 0xe);
      uStack_22 = (undefined1)*(undefined4 *)(iVar4 + 4);
      uStack_21 = 0;
      iVar2 = FUN_0c32a3a4(&puStack_28,0x73);
      func_0x0c30e976(iVar2 + 0xc,puVar3);
      func_0x0c316b88(uRam200d513c,&UNK_0c3af0f5,&UNK_0c3af0f5,iVar2,1);
      *(undefined4 *)(param_3 + 0xc) = 0;
    }
  }
  func_0x0c070790(*(undefined4 *)(param_3 + 0xc));
  func_0x0c070790(param_3);
  return;
}


