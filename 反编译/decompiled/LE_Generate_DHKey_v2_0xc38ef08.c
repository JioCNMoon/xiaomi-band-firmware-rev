/* LE_Generate_DHKey_v2 @ 0xc38ef08 */

void LE_Generate_DHKey_v2(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_s16;
  undefined8 uVar2;
  
  uVar2 = func_0x0c67de50();
  iVar1 = func_0x0c67e420((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),uRam0c38ef34,uRam0c38ef38);
  if (iVar1 != 0) {
    *unaff_r5 = unaff_s16;
    *(undefined4 *)(unaff_r4 + 0x6a4) = unaff_s16;
  }
  return;
}

