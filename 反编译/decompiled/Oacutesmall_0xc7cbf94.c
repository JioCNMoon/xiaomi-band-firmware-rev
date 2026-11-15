/* Oacutesmall @ 0xc7cbf94 */

void Oacutesmall(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int unaff_r4;
  int iVar4;
  
  func_0x0cceba48();
  piVar2 = (int *)func_0x0cb07144();
  iVar4 = *piVar2;
  puVar3 = (undefined4 *)func_0x0c124610();
  func_0x0c130750(*puVar3);
  func_0x0c7cb97c(3,uRam0c7cbfdc,uRam0c7cbfd0,0x231);
  iVar1 = -iVar4;
  if ((iVar4 < 1) && (iVar1 = func_0x0c112694(), iVar1 < 0)) {
    piVar2 = (int *)func_0x0c124610();
    iVar1 = *piVar2;
    puVar3 = (undefined4 *)func_0x0c124610();
    func_0x0c130750(*puVar3);
    func_0x0c7cb97c(3,uRam0c7cbfdc,uRam0c7cbfd0,0x238);
    func_0x0c0f9e9c();
    *(int *)(unaff_r4 + 0x40) = -iVar1;
  }
  else {
    func_0x0c0f9e9c();
    *(int *)(unaff_r4 + 0x40) = iVar1;
  }
  return;
}

