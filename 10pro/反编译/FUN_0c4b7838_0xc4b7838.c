// FUN_0c4b7838 @ 0xc4b7838  (thumb)

void FUN_0c4b7838(int param_1,float *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  
  fVar5 = *param_2;
  iVar3 = (uint)(0.0 < fVar5) * (int)fVar5;
  if (param_1 != 5) {
    FUN_0c125c54(uRam2cd27778,uRam2cd2777c,iVar3);
    return;
  }
  iVar4 = (uint)(0.0 < fVar5 / 1000.0) * (int)(fVar5 / 1000.0);
  if (iVar4 != 0) {
    if (((uint)(iVar3 * -0x3d70a3d7) >> 2 | iVar3 * 0x40000000) < 0x28f5c29) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
    *param_3 = uVar1;
    fVar5 = (float)FUN_0c4ca3d0(iVar3);
    *param_2 = fVar5;
    FUN_0c125c54(uRam2cd27788,uRam2cd2778c,iVar4);
    return;
  }
  if (fVar5 <= 0.0) {
    puVar2 = (undefined4 *)0x2cd27788;
    iVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)0x2cd27770;
  }
  FUN_0c125c54(*puVar2,puVar2[1],iVar3);
  return;
}


