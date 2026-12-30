// FUN_0c2211b4 @ 0xc2211b4  (thumb)

void FUN_0c2211b4(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (iRam200cade8 != 0) {
    for (iVar1 = 0; iVar1 < iRam200cade8; iVar1 = iVar1 + 1) {
      iVar3 = *(int *)(iRam200cadec + iVar1 * 8);
      puVar2 = (undefined4 *)(iRam200cadec + iVar1 * 8);
      if (iVar3 == 0xd24) {
        if (cRam200a03b4 == '\0') {
          *puVar2 = 0xd25;
          break;
        }
      }
      else if ((iVar3 == 0xd25) && (cRam200a0420 == '\0')) {
        *puVar2 = 0xd24;
        break;
      }
    }
    FUN_0c2210d0();
    bg_img_opa(0x100005,1);
    FUN_0c21ef84();
  }
  return;
}


