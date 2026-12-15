// watch_autowater @ 0xc72b95d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void watch_autowater(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  
  func_0x0ca4ef40(6,0,_DAT_0c72bb5c,_DAT_0c72bb58,_DAT_0c72bb54);
  puVar3 = (undefined4 *)func_0x0c597408(param_1);
  func_0x0c596cf0(puVar3[1],1);
  func_0x0c596cf0(puVar3[2],1);
  func_0x0c596cf0(puVar3[3],1);
  func_0x0c596cf0(puVar3[4],1);
  uVar4 = func_0x0c595bb0(*puVar3);
  func_0x0c596248(uVar4,0x150,0x1e0);
  func_0x0c5964d0(uVar4,0xffffff,0);
  puVar11 = _DAT_0c72bb68;
  puVar6 = _DAT_0c72bb60;
  _DAT_0c72bb60[3] = 0x1fffffff;
  puVar11[3] = 0x1fffffff;
  *puVar6 = 0x70;
  puVar6[1] = 0x70;
  puVar6[2] = 0x70;
  *puVar11 = 0xa0;
  puVar11[1] = 0xa0;
  puVar11[2] = 0xa0;
  func_0x0c595b70(uVar4,2);
  func_0x0c596df0(uVar4,1);
  func_0x0c5962b0(uVar4,puVar6,puVar11);
  func_0x0c596f00(uVar4,0);
  func_0x0c597180(uVar4,0);
  func_0x0c596f00(uVar4,0);
  func_0x0c597180(uVar4,0);
  iVar8 = 0;
  puVar6 = puVar3;
  do {
    iVar9 = 0;
    puVar11 = puVar6;
    do {
      *(undefined1 *)(puVar11 + 0xb) = 0;
      uVar5 = func_0x0c595bb0(uVar4);
      func_0x0c5964d0(uVar5,0xffffff,0);
      func_0x0c596248(uVar5,0x70,0xa0);
      func_0x0c597238(uVar5,0);
      func_0x0c597288(uVar5,2,0);
      func_0x0c595b40(uVar5,0);
      func_0x0c596cf0(uVar5,0x4000);
      puVar11 = puVar11 + 6;
      *puVar11 = uVar5;
      iVar10 = iVar9 + 1;
      func_0x0c596518(uVar5,1,iVar9,1,3,iVar8,1);
      iVar9 = iVar10;
    } while (iVar10 != 3);
    iVar8 = iVar8 + 1;
    puVar6 = puVar6 + 0x12;
  } while (iVar8 != 3);
  func_0x0c5974f0(uVar4);
  func_0x0c5964b8(uVar4,0x10);
  uVar2 = _DAT_0c72bb70;
  uVar1 = _DAT_0c72bb6c;
  uVar5 = _DAT_0c72bb58;
  puVar6 = puVar3 + 0x12;
  do {
    puVar11 = puVar6 + -0x12;
    do {
      puVar7 = puVar11;
      func_0x0c5972e0(puVar7[6],puVar7 + 7);
      func_0x0ca4ef40(6,0,uVar2,uVar5,uVar1,puVar7[7],puVar7[8],puVar7[9],puVar7[10]);
      puVar11 = puVar7 + 6;
    } while (puVar7 + 6 != puVar6);
    puVar6 = puVar7 + 0x18;
  } while (puVar6 != puVar3 + 0x48);
  func_0x0c595e50(uVar4,_DAT_0c72bb64,0,puVar3);
  puVar3[5] = uVar4;
  func_0x0c596470(puVar3[0x3e]);
                    /* WARNING: Could not recover jumptable at 0x0c596148. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c59614c)(puVar3[0x3e]);
  return;
}


