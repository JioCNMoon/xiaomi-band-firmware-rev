// hal_gpio_pin_get_out_val @ 0xc439bc4  (thumb)

void hal_gpio_pin_get_out_val(undefined4 param_1,int *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  bVar1 = *(byte *)(param_2 + 1);
  do {
    if ((int)(uint)bVar1 <= (int)uVar5) {
LAB_0c439c3a:
      FUN_0c4395dc();
      return;
    }
    iVar4 = uVar5 * 0x47 + *param_2;
    iVar2 = func_0x0c06674e(iVar4,param_1,6);
    if (iVar2 == 0) {
      if (param_3 != 0) {
        uVar3 = (uint)bRam200cc130;
        if (uVar3 == 0) {
          bRam200cc130 = 1;
        }
        else if (uVar3 < 10) {
          bRam200cc130 = bRam200cc130 + 1;
        }
        else {
          uVar3 = 9;
        }
        iVar2 = iRam200cc12c + uVar3 * 0x47;
        func_0x0c24044c(iVar2,iVar4);
        *(undefined1 *)(iVar2 + 0x46) = 1;
      }
      uVar3 = *(byte *)(param_2 + 1) - 1 & 0xff;
      if (uVar5 != uVar3) {
        iVar2 = *param_2 + uVar3 * 0x47;
        func_0x0c24044c(iVar4,iVar2);
        iVar4 = iVar2;
      }
      func_0x0c066740(iVar4,0x47);
      if ((char)param_2[1] != '\0') {
        *(char *)(param_2 + 1) = (char)param_2[1] + -1;
      }
      goto LAB_0c439c3a;
    }
    uVar5 = uVar5 + 1;
  } while( true );
}


