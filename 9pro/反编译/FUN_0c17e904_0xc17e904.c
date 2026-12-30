// FUN_0c17e904 @ 0xc17e904  (thumb)

int FUN_0c17e904(undefined4 param_1)

{
  undefined4 **ppuVar1;
  int iVar2;
  int iVar3;
  undefined4 ***pppuVar4;
  undefined4 ***pppuVar5;
  undefined4 ***pppuVar6;
  undefined4 *in_stack_00000004;
  int iStack_38;
  int iStack_34;
  undefined4 **ppuStack_30;
  undefined4 **ppuStack_2c;
  
  ppuVar1 = (undefined4 **)
            sunRise(param_1,&iStack_38,0,0,*in_stack_00000004,in_stack_00000004[1],
                    in_stack_00000004[2],in_stack_00000004[3],1);
  if (ppuVar1 == (undefined4 **)0x0) {
LAB_0c17e932:
    iVar2 = 0;
  }
  else {
    if (in_stack_00000004[5] == 3) {
      iStack_34 = 0x7fffffff;
    }
    else {
      iVar3 = nuttx_audio_encode_close
                        (param_1,&iStack_34,in_stack_00000004[4],in_stack_00000004[5],0x7fffffff,0);
      if (iVar3 != 0) goto LAB_0c17e932;
    }
    iVar3 = iStack_34;
    if (*(char *)(iStack_38 + 4) == '\0') {
      if (*(char *)(iStack_38 + 5) == '\0') {
        iVar2 = 0;
      }
      else {
        iVar2 = 0;
        if (0 < iStack_34) {
          FUN_0c06b56e(0x200a1a70);
          pppuVar4 = pppuRam200a1a8c;
          pppuVar6 = (undefined4 ***)pppuRam200a1a8c[1];
          ppuStack_30 = &ppuStack_30;
          ppuStack_2c = &ppuStack_30;
          while (pppuVar5 = (undefined4 ***)ppuStack_2c, pppuVar4 != (undefined4 ***)0x200a1a88) {
            if (pppuVar4[7] == ppuVar1) {
              FUN_0c14ac2e(pppuVar4);
              iVar2 = iVar2 + 1;
              pppuVar4[2] = (undefined4 **)0x0;
              ppuStack_30[1] = pppuVar4;
              *pppuVar4 = ppuStack_30;
              pppuVar4[1] = &ppuStack_30;
              pppuVar5 = (undefined4 ***)ppuStack_2c;
              ppuStack_30 = pppuVar4;
              if (iVar3 <= iVar2) break;
            }
            pppuVar4 = pppuVar6;
            pppuVar6 = (undefined4 ***)pppuVar6[1];
          }
          for (; pppuVar5 != &ppuStack_30; pppuVar5 = (undefined4 ***)pppuVar5[1]) {
            FUN_0c03cb94(pppuVar5 + 3);
          }
          FUN_0c03cc28(0x200a1a70);
        }
      }
    }
    else {
      iVar2 = FUN_0c17afc4(param_1);
    }
  }
  return iVar2;
}


