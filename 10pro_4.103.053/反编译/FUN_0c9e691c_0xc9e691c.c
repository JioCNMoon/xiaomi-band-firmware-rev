// FUN_0c9e691c @ 0xc9e691c  (thumb)

undefined4 FUN_0c9e691c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r4;
  uint *puVar5;
  int unaff_r5;
  byte *unaff_r9;
  char cVar6;
  
  iVar2 = FUN_0c9f3e00(0,0x200ee098,param_3,param_4,param_4);
  if (iVar2 == 0) {
    uRam2012d660 = 0x2ce24e64;
    uRam2012d678 = 0;
    uRam2012d664 = 10;
    iRam2012d668 = iVar2;
    iVar2 = FUN_0c9fd620(0x2ccf66d0);
    if (iVar2 == 0) {
      uVar3 = 0xffffffed;
    }
    else {
      uVar3 = 0;
    }
    return uVar3;
  }
  cVar6 = '\x01';
  FUN_0ca3dfe4(0x2ccf6694,0x293);
  while (cVar6 == '\0') {
    FUN_0c9caee0(2);
    unaff_r5 = unaff_r5 + 1;
    if (*(char *)(unaff_r4 + 0x25) == '\0') goto LAB_0c9e69cc;
    cVar6 = unaff_r5 == 10;
  }
  uVar3 = FUN_0ca45e9c();
  FUN_0ca4ef40(0xa03,0,0x2ccf6710,0x2ce24f0c,0x2ce24efc,0xd7,uVar3);
LAB_0c9e69cc:
  *(undefined1 *)(unaff_r4 + 0x25) = 1;
  uVar3 = FUN_0c9cdaa4(1);
  if (*unaff_r9 < 8) {
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if ((uVar4 == 0) && (iVar2 = FUN_0ca6711c(), iVar2 == 0)) {
      puVar5 = (uint *)(unaff_r4 + 0x28);
      ExclusiveAccess(puVar5);
      if (*puVar5 == (*puVar5 & 0x7fffffff)) {
        *puVar5 = 0x7fffffff;
      }
      else {
        FUN_0ca67ffc(puVar5);
      }
    }
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x25) = 0;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf66e0,0x2ce24ee8);
  return uVar3;
}


