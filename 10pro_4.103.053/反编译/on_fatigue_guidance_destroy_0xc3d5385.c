// on_fatigue_guidance_destroy @ 0xc3d5385  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void on_fatigue_guidance_destroy(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  uVar2 = func_0x0c3a1014(param_2);
  uVar2 = func_0x0c3a0e88(uVar2,_DAT_0c3d5450);
  puVar3 = (undefined4 *)func_0x0c9c1e5c(0x24);
  if (puVar3 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)func_0x0c9c1e5c(0x14);
    uVar1 = _DAT_0c3d5454;
    puVar6 = (undefined4 *)0xc;
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar6 = puVar4 + 3;
      *puVar4 = uVar1;
      func_0x0c395720(puVar6);
      puVar4[3] = _DAT_0c3d5458;
      puVar4[4] = puVar3;
    }
    *puVar3 = puVar6;
    puVar3[1] = puVar4;
    puVar3[2] = param_2;
    func_0x0c3a1168(param_2);
    puVar3[3] = uVar2;
    puVar3[4] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[5] = puVar3 + 6;
    iVar5 = func_0x0c9c1e5c(0x24);
    if (iVar5 != 0) {
      func_0x0c3d677c();
    }
    puVar3[8] = iVar5;
    if (puVar3[3] == 0) {
      func_0x0c3d4518(3,_DAT_0c3d5480,_DAT_0c3d547c,0x92,_DAT_0c3d5478,_DAT_0c3d5474,_DAT_0c3d5470,
                      _DAT_0c3d546c);
      iVar5 = puVar3[8];
    }
    func_0x0c533098(uVar2,_DAT_0c3d545c,0,iVar5);
  }
  func_0x0c3a09c8(param_2,puVar3);
  func_0x0c3d4618(1,_DAT_0c3d5468,_DAT_0c3d5464,0x16a,_DAT_0c3d5460,_DAT_0c3d5464);
  return;
}


