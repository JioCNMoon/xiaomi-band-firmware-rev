// FUN_0c7de2e0 @ 0xc7de2e0  (thumb)

void FUN_0c7de2e0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int *piStack_28;
  
  uVar4 = *param_1;
  iVar1 = FUN_0c7a1f1c(uVar4,0x2cc8d270);
  iVar1 = *(int *)(iVar1 + 0x14);
  if (iVar1 != 0) {
    piVar3 = *(int **)(iVar1 + 0x88);
    if (piVar3 != (int *)0x0) {
      iVar2 = FUN_0c81b310(piVar3);
      if (iVar2 != 0) {
        FUN_0c85475c(2,0x2cc96b08,0x2cc96a44,0x156);
        return;
      }
      (**(code **)(*piVar3 + 0x30))(&iStack_38,piVar3);
      if ((piStack_34 != (int *)0x0) &&
         (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piStack_34 + 8))(piStack_34);
        FUN_0c15ca60(piStack_34);
      }
      if (iStack_38 == 0) goto LAB_0c7de3f0;
      if (*(int *)(iVar1 + 0x88) != 0) {
        iStack_38 = 0x2cda6af0;
        piStack_34 = (int *)iVar1;
        uStack_30 = uVar4;
        puStack_2c = param_1;
        piStack_28 = &iStack_38;
        tileview_snap_main_on_create(*(int *)(iVar1 + 0x88),&iStack_38);
        if (piStack_28 == &iStack_38) {
          (**(code **)(iStack_38 + 0x10))(&iStack_38);
          return;
        }
        if (piStack_28 == (int *)0x0) {
          return;
        }
        (**(code **)(*piStack_28 + 0x14))();
        return;
      }
    }
    iVar1 = 0x2cc968a8;
    FUN_0c85475c(3,0x2cc960e0,0x2cc96884,0xe3,0x2cc968e0,0x2cc968a8,0x2cb343d8,0x2cc96894);
    FUN_0c124180(0x2cc9683c,0xe3,0);
  }
  FUN_0c85475c(3,0x2cc960e0,0x2cc96a44,0x152,0x2cc96abc,0x2cc96a78,0x2cb343d8,0x2cc96a64);
  FUN_0c124180(0x2cc9683c,0x152,iVar1);
LAB_0c7de3f0:
  FUN_0c85475c(2,0x2cc96b4c,0x2cc96a44,0x15b);
  return;
}


