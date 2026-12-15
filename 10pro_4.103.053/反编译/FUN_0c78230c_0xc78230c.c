// FUN_0c78230c @ 0xc78230c  (thumb)

undefined4 FUN_0c78230c(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam2010f854;
  if (iRam2010f854 == 0) {
    FUN_0ca4ef40(3,0,0x2cc93190,0x2cc92be8,0x2cdde610);
    uVar2 = 0;
  }
  else {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *(undefined4 *)(iRam2010f854 + 300);
    }
    if (param_2 != (undefined4 *)0x0) {
      uVar2 = *(undefined4 *)(iVar1 + 0x134);
      *param_2 = *(undefined4 *)(iVar1 + 0x130);
      param_2[1] = uVar2;
    }
    uVar2 = 1;
  }
  return uVar2;
}


