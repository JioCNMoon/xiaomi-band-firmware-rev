// FUN_0c29e680 @ 0xc29e680  (thumb)

undefined4 FUN_0c29e680(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  
  iVar1 = func_0x0c5975d8(param_2);
  iVar2 = func_0x0c5975d8(param_3);
  if (((param_1[3] == 0) || ((uint)param_1[1] < (uint)param_1[3])) &&
     (iVar8 = iVar2 + iVar1, (uint)(param_1[4] + iVar8) <= (uint)param_1[5])) {
    iVar6 = param_1[6];
    puVar3 = (undefined4 *)(*pcRam200d3008)(1,iVar8 + 0x12);
    if (puVar3 != (undefined4 *)0x0) {
      puVar7 = puVar3 + 4;
      *puVar3 = puVar7;
      func_0x0c595e30(puVar7,param_2,iVar1);
      puVar3[2] = iVar1;
      iVar1 = (int)puVar7 + iVar1 + 1;
      puVar3[1] = iVar1;
      func_0x0c595e30(iVar1,param_3,iVar2);
      puVar3[3] = iVar2;
      if (iVar6 << 0x1f < 0) {
        FUN_0c2be50c(*puVar3,*puVar3,puVar3[2]);
      }
      iVar1 = param_1[1];
      uVar4 = iVar1 + 1;
      if (uVar4 < (uint)param_1[2]) {
        iVar2 = *param_1;
      }
      else {
        uVar5 = param_1[3];
        uVar4 = iVar1 + 0x10;
        if ((uVar5 != 0) && (uVar5 <= uVar4)) {
          uVar4 = uVar5;
        }
        iVar2 = (*pcRam200d3008)(uVar4,4);
        if (iVar2 == 0) {
          (*pcRam200d3014)(puVar3);
          return 0x1b;
        }
        if (*param_1 != 0) {
          func_0x0c595e30(iVar2,*param_1,param_1[1] << 2);
          (*pcRam200d3014)(*param_1);
        }
        iVar1 = param_1[1];
        *param_1 = iVar2;
        param_1[2] = uVar4;
        uVar4 = iVar1 + 1;
      }
      param_1[1] = uVar4;
      *(undefined4 **)(iVar2 + iVar1 * 4) = puVar3;
      param_1[4] = param_1[4] + iVar8;
      return 0;
    }
  }
  return 0x1b;
}


