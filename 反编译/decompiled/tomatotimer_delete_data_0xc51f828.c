/* tomatotimer_delete_data @ 0xc51f828 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int tomatotimer_delete_data(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c78b084();
  iVar2 = func_0x0c78b338(_DAT_0c51f86c);
  if (iVar2 == 0) {
    func_0x0c78b060(uVar1);
    return 0;
  }
  func_0x0c130d74(3,uRam0c51f878,uRam0c51f874,uRam0c51f870);
  func_0x0c78b060(uVar1);
  return iVar2;
}

