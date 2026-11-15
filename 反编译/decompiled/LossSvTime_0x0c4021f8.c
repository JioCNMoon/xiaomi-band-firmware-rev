/* sensor_tvoc @ 0xc4021f8 */

void sensor_tvoc(void)

{
  int iVar1;
  byte bVar2;
  int unaff_r4;
  int iVar3;
  
  func_0x0c130d74();
  if ((((unaff_r4 != 0) && (iVar3 = *(int *)(unaff_r4 + 4), iVar3 != 0)) &&
      (*(int *)(unaff_r4 + 8) != 0)) && (iVar1 = func_0x0c4c84bc(iVar3,uRam0c402244), iVar1 != 0)) {
    iVar1 = *(int *)(unaff_r4 + 8);
    func_0x0c130d74(6,uRam0c402248,uRam0c40223c,uRam0c402238);
    bVar2 = *(byte *)(iVar1 + 4);
    if (99 < bVar2) {
      bVar2 = 100;
    }
    *(byte *)(iVar3 + 0x50) = bVar2;
    func_0x0c4c7b0c(iVar3);
  }
  return;
}

