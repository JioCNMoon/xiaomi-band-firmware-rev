/* fas_for @ 0xc02416c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fas_for(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  undefined1 *puVar5;
  undefined1 unaff_r6;
  undefined8 uVar6;
  
  *(undefined1 *)(unaff_r4 + 5) = unaff_r6;
  while( true ) {
    iVar4 = _DAT_0c0241ac;
    uVar6 = func_0x0c029390(uRam0c0241a0,param_2,_DAT_0c0241ac);
    iVar2 = (int)uVar6;
    if (((int)(uint)*(byte *)(iRam0c0241a4 + iVar2) >> ((uint)((ulonglong)uVar6 >> 0x20) & 0xff)) <<
        0x1f < 0) break;
    func_0x0c028c9c(0x11,uRam0c0241a8);
    param_2 = 0x398;
  }
  puVar5 = puRam0c0241b0;
  if (iVar2 != 1) {
    puVar5 = puRam0c0241b4;
  }
  uVar1 = (undefined1)((ulonglong)uVar6 >> 0x20);
  if (iVar2 == 1) {
    *puVar5 = uVar1;
    iVar3 = iRam0c0241b8;
  }
  else {
    *puVar5 = uVar1;
    iVar3 = iRam0c0241bc;
  }
  func_0x0c0240cc(iVar2,iVar4 * 0x14 + iVar3,0);
  return 0;
}

