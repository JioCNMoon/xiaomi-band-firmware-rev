/* NumParams @ 0xc32005c */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c31ffa0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void NumParams(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int unaff_r7;
  undefined8 uVar4;
  undefined8 in_d0;
  
  uVar4 = func_0x0c687334((int)uRam0c32008c,(int)((ulonglong)in_d0 >> 0x20),(int)uRam0c320074);
  func_0x0c67df00((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uRam0c32007c,uRam0c320080);
  func_0x0c67e4f0();
  uVar2 = func_0x0c67de50();
  uVar4 = func_0x0c685214(uVar2);
  uVar1 = func_0x0c67e4b0((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  func_0x0c165260(uRam0c32009c,1,0);
  func_0x0c165260(uRam0c3200a0,1,0);
  puVar3 = (undefined1 *)func_0x0c139090(1);
  if (puVar3 == (undefined1 *)0x0) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    func_0x0c130d74(3,uRam0c3200ac);
    puVar3 = *(undefined1 **)(unaff_r7 + 4);
  }
  *puVar3 = uVar1;
  func_0x0c165260(uRam0c3200a4,0);
  return;
}

