// FUN_0c088ad8 @ 0xc088ad8  (thumb)

undefined4 ****** FUN_0c088ad8(undefined4 ******param_1)

{
  int iVar1;
  undefined4 ******ppppppuVar2;
  undefined4 ******ppppppuVar3;
  undefined4 uVar4;
  undefined4 *****pppppuStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  ppppppuVar2 = param_1;
  if (param_1 != (undefined4 ******)0x0) {
    iVar1 = func_0x0c434888();
    func_0x0c4349c0(&pppppuStack_34,0,0x1c);
    ppppppuRam200b8b2c = (undefined4 ******)0x0;
    uRam200b8b30 = 0;
    if (iVar1 + 1U != 0) {
      uStack_1c = uRam200980dc;
      uStack_20 = uRam200980d8;
      uStack_24 = uRam200980d4;
      pppppuStack_34 = param_1;
      uStack_30 = iVar1 + 1U;
      ppppppuVar2 = (undefined4 ******)FUN_0c477c7c();
      if (ppppppuVar2 != (undefined4 ******)0x0) {
        ppppppuVar3 = (undefined4 ******)pppppuStack_34;
        if ((undefined4 ******)pppppuStack_34 != (undefined4 ******)0x0) {
          if (uStack_2c == 0) {
            if ((4 < uStack_30) && (iVar1 = FUN_0c066608(pppppuStack_34,0x2c5eb707,3), iVar1 == 0))
            {
              uStack_2c = 3;
            }
            ppppppuVar3 = &pppppuStack_34;
          }
          else {
            ppppppuVar3 = (undefined4 ******)0x0;
          }
        }
        uVar4 = FUN_0c08281c(ppppppuVar3);
        iVar1 = FUN_0c088788(ppppppuVar2,uVar4);
        if (iVar1 != 0) {
          return ppppppuVar2;
        }
        FUN_0c0834a4(ppppppuVar2);
      }
    }
    if (uStack_30 <= uStack_2c) {
      if (uStack_30 == 0) {
        uStack_2c = 0;
      }
      else {
        uStack_2c = uStack_30 - 1;
      }
    }
    ppppppuVar2 = (undefined4 ******)0x0;
    ppppppuRam200b8b2c = param_1;
    uRam200b8b30 = uStack_2c;
  }
  return ppppppuVar2;
}


