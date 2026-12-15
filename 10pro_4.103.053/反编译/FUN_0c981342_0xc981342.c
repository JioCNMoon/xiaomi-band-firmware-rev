// FUN_0c981342 @ 0xc981342  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c9813b2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c981342(undefined4 param_1,ushort *param_2,int param_3)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char cVar6;
  undefined8 in_d0;
  undefined8 uVar7;
  
  iVar3 = func_0x0c597140(0x2ccdf444,*(undefined4 *)(param_3 + 8));
  iVar1 = iRam2011dab4;
  if (iVar3 != 0) {
    return;
  }
  uVar4 = (uint)*param_2;
  if (uVar4 < 0x259) {
    *(undefined1 *)(iRam2011dab4 + 0x79) = 0;
    uVar4 = uVar4 / 600;
    cVar6 = '\0';
  }
  else {
    if (0x5dc < uVar4) {
      uVar2 = 0xff;
      cVar6 = '\x01';
      *(undefined1 *)(iRam2011dab4 + 0x79) = 1;
      goto LAB_0c981374;
    }
    cVar6 = '\x01';
    uVar4 = uVar4 / 0x5dc;
    *(undefined1 *)(iRam2011dab4 + 0x79) = 1;
  }
  uVar5 = FUN_0ca9d35c((float)(longlong)(int)uVar4);
  uVar7 = FUN_0caa67f8(uVar5,(int)((ulonglong)in_d0 >> 0x20),0xe0000000);
  FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x406fe000);
  uVar2 = FUN_0ca9d9bc();
LAB_0c981374:
  *(undefined1 *)(iVar1 + 0x78) = uVar2;
  if (*(char *)(iVar1 + 0x7a) == cVar6) {
    return;
  }
  *(char *)(iVar1 + 0x7a) = cVar6;
  *(undefined1 *)(iVar1 + 0x7b) = 1;
  return;
}


