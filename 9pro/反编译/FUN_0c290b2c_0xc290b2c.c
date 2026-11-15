//  @ 0xc290b2c  (thumb)

void FUN_0c290b2c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *unaff_r5;
  int *unaff_r7;
  int unaff_r8;
  char *unaff_r9;
  int unaff_r11;
  
  do {
    uVar5 = *(undefined4 *)(param_4 + unaff_r8 * 4);
    iVar1 = func_0x0c1baf34(param_1,param_2);
    *unaff_r7 = iVar1;
    uVar2 = func_0x0c1debbc(unaff_r11);
    func_0x0c1e3e08(uVar2,uVar5);
    func_0x0c1baf58(uVar2,0x27d1);
    puVar3 = (undefined4 *)func_0x0c1d7e94(unaff_r11 + 0x38);
    if (puVar3 == (undefined4 *)0x0) {
      func_0x0c1d97ec(3,0x2c6c5585,0x89,0x2c6c63b4);
    }
    else {
      *puVar3 = uVar2;
      puVar3[1] = 0;
      puVar4 = *(undefined4 **)((int)puVar3 + *(int *)(unaff_r11 + 0x38));
      if (puVar4 == (undefined4 *)0x0) {
        *(undefined4 **)(unaff_r11 + 0x34) = puVar3;
        func_0x0c1efff6(*puVar3);
      }
      else {
        iVar1 = (int)*(short *)(unaff_r11 + 0x2e);
        if (*unaff_r7 == 1) {
          iVar1 = -iVar1;
        }
        if (*unaff_r7 == 1) {
          uVar5 = 0x11;
          iVar1 = (int)(short)iVar1;
        }
        else {
          uVar5 = 0x14;
        }
        func_0x0c1bc8b8(uVar2,*puVar4,uVar5,iVar1);
        func_0x0c1c304a(*puVar3,0x7f,0);
      }
    }
    do {
      unaff_r8 = unaff_r8 + 1;
      if (unaff_r8 == 8) {
        func_0x0c1d967e();
        func_0x0c06b0e8(6,0x2c6c55b7,0x2c6c4dc9,0x2c6c6098);
        return;
      }
      unaff_r9 = unaff_r9 + 1;
    } while (*unaff_r9 == '\0');
    param_1 = *unaff_r5;
    param_4 = unaff_r7[1];
    param_2 = 0;
    unaff_r11 = param_1;
  } while( true );
}


