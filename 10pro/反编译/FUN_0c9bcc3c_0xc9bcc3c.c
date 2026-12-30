// FUN_0c9bcc3c @ 0xc9bcc3c  (thumb)

undefined4 FUN_0c9bcc3c(ushort *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (((param_1 == (ushort *)0x0) || (*param_1 == 0)) || (*(int *)(param_1 + 2) == 0)) {
    FUN_0c130d20(3,0x2ccb019c,0x2cb8991c,0x2cdbc3f8);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = func_0x0ca00be0();
    if (*param_1 != 0) {
      uVar2 = 0;
      do {
        FUN_0c9bc774(*(undefined4 *)(*(int *)(param_1 + 2) + uVar2 * 4),1);
        uVar2 = uVar2 + 1;
      } while ((uVar2 & 0xffff) < (uint)*param_1);
    }
    FUN_0c9be59c(uRam2013fe68,iRam2013fe6c,iRam2013fe6c + 0x70);
    uVar1 = func_0x0ca008f0(uVar1);
    FUN_0c130d20(6,0x2ccb01b8,0x2cb8991c,0x2cdbc3f8,uVar1);
    uVar1 = 0;
  }
  return uVar1;
}


