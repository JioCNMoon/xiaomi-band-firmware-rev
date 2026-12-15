// FUN_0c29e584 @ 0xc29e584  (thumb)

undefined4 FUN_0c29e584(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  
  if (((param_1[3] == 0) || ((uint)param_1[1] < (uint)param_1[3])) &&
     (iVar7 = param_3 + param_5, (uint)(param_1[4] + iVar7) <= (uint)param_1[5])) {
    iVar3 = param_1[6];
    puVar1 = (undefined4 *)(*pcRam200d3008)(1,iVar7 + 0x12);
    if (puVar1 != (undefined4 *)0x0) {
      puVar6 = puVar1 + 4;
      *puVar1 = puVar6;
      func_0x0c595e30(puVar6,param_2,param_3);
      puVar1[2] = param_3;
      iVar2 = (int)puVar6 + param_3 + 1;
      puVar1[1] = iVar2;
      func_0x0c595e30(iVar2,param_4,param_5);
      puVar1[3] = param_5;
      if (iVar3 << 0x1f < 0) {
        FUN_0c2be50c(*puVar1,*puVar1,puVar1[2]);
      }
      iVar3 = param_1[1];
      uVar4 = iVar3 + 1;
      if (uVar4 < (uint)param_1[2]) {
        iVar2 = *param_1;
      }
      else {
        uVar5 = param_1[3];
        uVar4 = iVar3 + 0x10;
        if ((uVar5 != 0) && (uVar5 <= uVar4)) {
          uVar4 = uVar5;
        }
        iVar2 = (*pcRam200d3008)(uVar4,4);
        if (iVar2 == 0) {
          (*pcRam200d3014)(puVar1);
          return 0x1b;
        }
        if (*param_1 != 0) {
          func_0x0c595e30(iVar2,*param_1,param_1[1] << 2);
          (*pcRam200d3014)(*param_1);
        }
        iVar3 = param_1[1];
        *param_1 = iVar2;
        param_1[2] = uVar4;
        uVar4 = iVar3 + 1;
      }
      param_1[1] = uVar4;
      *(undefined4 **)(iVar2 + iVar3 * 4) = puVar1;
      param_1[4] = param_1[4] + iVar7;
      return 0;
    }
  }
  return 0x1b;
}


