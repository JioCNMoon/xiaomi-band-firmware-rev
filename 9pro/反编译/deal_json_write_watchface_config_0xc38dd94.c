// deal_json_write_watchface_config @ 0xc38dd94  (thumb)

void deal_json_write_watchface_config(void)

{
  undefined4 *****pppppuVar1;
  int iVar2;
  undefined4 *****pppppuVar3;
  undefined4 *****pppppuVar4;
  undefined4 *****pppppuVar5;
  undefined4 ****ppppuStack_1c;
  undefined4 ****ppppuStack_18;
  int iStack_14;
  
  iVar2 = iRam200d5df0;
  pppppuVar5 = pppppuRam200d5dec;
  pppppuVar1 = pppppuRam200d5de8;
  iStack_14 = iRam200d5df0;
  iRam200d5df0 = 0;
  ppppuStack_1c = pppppuRam200d5de8;
  ppppuStack_18 = pppppuRam200d5dec;
  pppppuVar3 = &ppppuStack_1c;
  pppppuVar4 = &ppppuStack_1c;
  if (iVar2 != 0) {
    pppppuRam200d5de8 = &ppppuStack_1c;
    *pppppuRam200d5dec = &ppppuStack_1c;
    pppppuRam200d5dec = pppppuVar3;
    pppppuVar1[1] = &ppppuStack_1c;
    pppppuVar3 = (undefined4 *****)ppppuStack_1c;
    pppppuVar4 = (undefined4 *****)ppppuStack_18;
    if (iRam200d5df0 != 0) {
      *pppppuRam200d5dec = (undefined4 ****)0x200d5de8;
      pppppuRam200d5de8[1] = (undefined4 ****)0x200d5de8;
      goto LAB_0c38ddbe;
    }
  }
  ppppuStack_18 = pppppuVar4;
  ppppuStack_1c = pppppuVar3;
  pppppuRam200d5de8 = (undefined4 *****)0x200d5de8;
  pppppuRam200d5dec = (undefined4 *****)0x200d5de8;
  pppppuVar5 = (undefined4 *****)ppppuStack_18;
LAB_0c38ddbe:
  for (; pppppuVar5 != &ppppuStack_1c; pppppuVar5 = (undefined4 *****)pppppuVar5[1]) {
    (*(code *)(*pppppuVar5[2])[0x3f])();
  }
  func_0x0c19fa88(0x200d5de8);
  func_0x0c19fa88(pppppuVar5);
  return;
}


