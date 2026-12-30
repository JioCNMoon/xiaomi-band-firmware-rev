// FUN_0c241010 @ 0xc241010  (thumb)

undefined4 FUN_0c241010(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = func_0x0c4c85b0(param_2);
  iVar2 = func_0x0c4c85b0(param_3);
  if (((param_1[3] == 0) || ((uint)param_1[1] < (uint)param_1[3])) &&
     (iVar8 = iVar1 + iVar2, (uint)(param_1[4] + iVar8) <= (uint)param_1[5])) {
    iVar7 = param_1[6];
    puVar3 = (undefined4 *)(*pcRam200c9ae0)(1,iVar8 + 0x12);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3 + 4;
      iVar4 = func_0x0c4c8db0(puVar3 + 4,param_2,iVar1);
      puVar3[2] = iVar1;
      iVar4 = iVar4 + iVar1 + 1;
      puVar3[1] = iVar4;
      func_0x0c4c8db0(iVar4,param_3,iVar2);
      puVar3[3] = iVar2;
      if (iVar7 << 0x1f < 0) {
        FUN_0c2612b8(*puVar3,*puVar3,puVar3[2]);
      }
      iVar1 = param_1[1];
      uVar5 = iVar1 + 1;
      if (uVar5 < (uint)param_1[2]) {
        iVar2 = *param_1;
      }
      else {
        uVar6 = param_1[3];
        uVar5 = iVar1 + 0x10;
        if ((uVar6 != 0) && (uVar6 <= uVar5)) {
          uVar5 = uVar6;
        }
        iVar2 = (*pcRam200c9ae0)(uVar5,4);
        if (iVar2 == 0) {
          (*pcRam200c9aec)(puVar3);
          return 0x1b;
        }
        if (*param_1 != 0) {
          func_0x0c4c8db0(iVar2,*param_1,param_1[1] << 2);
          (*pcRam200c9aec)(*param_1);
        }
        iVar1 = param_1[1];
        *param_1 = iVar2;
        param_1[2] = uVar5;
        uVar5 = iVar1 + 1;
      }
      param_1[1] = uVar5;
      *(undefined4 **)(iVar2 + iVar1 * 4) = puVar3;
      param_1[4] = param_1[4] + iVar8;
      return 0;
    }
  }
  return 0x1b;
}


