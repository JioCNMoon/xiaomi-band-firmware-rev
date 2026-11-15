// vibrate_driver_stop @ 0xc1e1970  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint vibrate_driver_stop(uint param_1,uint *param_2,int param_3)

{
  uint uVar1;
  undefined2 *puVar2;
  byte bVar3;
  
  bVar3 = (byte)param_2[2] & 0x7f;
  if (((bVar3 == 0x16) || (bVar3 == 0x19)) || (param_1 = func_0x0c1c098c(0x2c6825bc), param_1 == 1))
  {
    uVar1 = *param_2;
    if (bVar3 == 0x2c) {
      if ((*(byte *)(uVar1 + 0x38) & 3) == 2) {
        param_1 = ingore_call_or_msg(uVar1,*(undefined4 *)(uVar1 + 0x24));
      }
      else {
        param_1 = func_0x0c1be980(uVar1);
      }
    }
    else if (bVar3 < 0x1a) {
      if (0x10 < bVar3) {
        switch(bVar3) {
        case 0x11:
          func_0x0c4349f0(param_1,param_2,param_3 * 2 + 5);
          return uVar1;
        case 0x12:
        case 0x15:
        case 0x17:
        case 0x18:
          func_0x0c2611a0();
          func_0x0c070790(*(undefined4 *)(uVar1 + 0x38));
          *(undefined4 *)(uVar1 + 0x38) = 0;
          uVar1 = func_0x0c06b0e8(6,0x2c6b528f,0x2c6bf31a,0x2c6b69b4);
          return uVar1;
        case 0x13:
        case 0x16:
        case 0x19:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x14:
          func_0x0c3b5ca0();
          *param_2 = 0;
          uRam200cd854 = 0;
          if (*(int *)(uVar1 + 0x38) != 0) {
            func_0x0c2611a0(*(undefined4 *)(*(int *)(uVar1 + 0x38) + 4));
            func_0x0c070790(*(undefined4 *)(uVar1 + 0x38));
          }
          *(undefined4 *)(uVar1 + 0x38) = 0;
          uVar1 = func_0x0c06b0e8(6,0x2c6b52c6,0x2c6bf31a,0x2c6b6cb4);
          return uVar1;
        }
      }
    }
    else if (bVar3 == 0x2e) {
      puVar2 = (undefined2 *)param_2[4];
      if ((*(byte *)(uVar1 + 0x39) & 3) == 1) {
        uVar1 = FUN_0c1dedb8(uVar1);
        *puVar2 = (short)uVar1;
        param_1 = uVar1 >> 0x10;
        puVar2[1] = (short)(uVar1 >> 0x10);
      }
      else {
        *puVar2 = *(undefined2 *)(uVar1 + 0x2c);
        puVar2[1] = *(undefined2 *)(uVar1 + 0x2e);
      }
    }
  }
  return param_1;
}


