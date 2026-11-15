/* dispatch @ 0xc44e0a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dispatch(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r8;
  undefined4 unaff_r9;
  
  func_0x0c130d74(param_1,_DAT_0c44e0d0,_DAT_0c44e0c4);
  puVar6 = (undefined4 *)*unaff_r5;
  func_0x0c4c89d4(puVar6 + 1,0,0x34);
  if (unaff_r8 != 0) {
    *piRam0c44e0b8 = unaff_r8;
  }
  puVar6[6] = unaff_r9;
  iVar2 = iRam0c44e0d4;
  uVar1 = uRam0c44e0bc;
  *puVar6 = unaff_r6;
  for (iVar7 = 0; (iVar3 = func_0x0c44c94c(), iVar7 < iVar3 && (iVar7 != 8)); iVar7 = iVar7 + 1) {
    puVar6 = (undefined4 *)func_0x0c4c91f4(uVar1);
    puVar4 = (undefined4 *)func_0x0c44c960(iVar7);
    uVar5 = *puVar4;
    puVar6[1] = puVar4[1];
    *puVar6 = uVar5;
    iVar3 = (**(code **)(*(int *)(iVar2 + 0x18) + 0x70))(*puVar6);
    if (iVar3 == 0) {
      func_0x0c4c7edc(uRam0c44e0bc,puVar6);
      func_0x0c13904c(puVar6);
    }
  }
  func_0x0c44db8c();
  return;
}

