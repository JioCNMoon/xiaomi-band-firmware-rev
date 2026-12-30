// FUN_0c9f5630 @ 0xc9f5630  (thumb)

undefined4 FUN_0c9f5630(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 auStack_60 [68];
  
  FUN_0c12a8bc(auStack_60,0x40,0x2ccbc794,0x2ccbc72c,param_1);
  iVar3 = iRam200eb944;
  do {
    if (iVar3 == 0x200eb940) {
LAB_0c9f567e:
      piVar2 = (int *)report_screen_on_count_power_event(0x8c);
      if (piVar2 == (int *)0x0) {
        FUN_0c130d20(3,0x2ccbc760,0x2cbf5f50,0x2cdc23e8);
      }
      else {
        piVar5 = piVar2 + 2;
        *piVar2 = (int)piRam200eb940;
        piVar2[1] = 0x200eb940;
        piRam200eb940[1] = (int)piVar2;
        piRam200eb940 = piVar2;
        FUN_0c12a8bc(piVar5,0x80,0x2ccbc794,0x2ccbc72c,param_1);
        FUN_0c130d20(6,0x2ccbc7d4,0x2cbf5f50,0x2cdc23e8,piVar5);
        iVar3 = aKz(piVar5,0x2cb2cb7c);
        if (iVar3 != 0) {
          iVar1 = FUN_0c12b54c(param_2,1,param_3,iVar3);
          if (param_3 == iVar1) {
            FUN_0c12aea0(iVar3);
            return 0;
          }
          FUN_0c130d20(3,0x2ccbc804,0x2cbf5f50,0x2cdc23e8,iVar1);
          FUN_0c12aea0(iVar3);
          FUN_0c9f55a8(param_1);
          return 0xfffffffe;
        }
        puVar4 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2ccbc7ec,0x2cbf5f50,0x2cdc23e8,*puVar4);
        FUN_0c9f55a8(param_1);
      }
      return 0xffffffff;
    }
    iVar1 = func_0x0ca00a48(iVar3 + 8,auStack_60);
    if (iVar1 == 0) {
      if (iVar3 != 0) {
        FUN_0c130d20(4,0x2ccbc7bc,0x2cbf5f50,0x2cdc23e8);
        return 0;
      }
      goto LAB_0c9f567e;
    }
    iVar3 = *(int *)(iVar3 + 4);
  } while( true );
}


