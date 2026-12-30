// FUN_0c69e544 @ 0xc69e544  (thumb)

void FUN_0c69e544(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  longlong lVar7;
  
  iVar5 = (int)cRam2cd5489a;
  FUN_0c36f218(2,0x2ccd0686,0x2ccd0a50,iVar5,0x2ccd0686);
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x48) != '\0') {
    FUN_0c36f218(2,0x2ccd0686,0x2ccd0a5e,iVar5,0x2ccd0686);
    return;
  }
  if (*(char *)(param_1 + 4) != '\0') {
    piVar4 = *(int **)(*(int *)(param_1 + 0x2950) + 8);
    if (piVar4 == (int *)0x0) {
      FUN_0c69c480();
      FUN_0c36f218(2,0x2ccd0686,0x2ccd0afc,iVar5,0x2ccd0686);
    }
    else {
      lVar7 = _fusion_center_sync_device_list(*(undefined4 *)(param_1 + 0x30));
      lVar7 = lVar7 + *(longlong *)(param_1 + 0x28);
      if ((int)((ulonglong)lVar7 >> 0x20) == 0 && *piVar4 == (int)lVar7) goto LAB_0c69e67c;
      FUN_0c36f218(2,0x2ccd0686,0x2ccd0ae9,iVar5,0x2ccd0686);
    }
    FUN_0c69d8c4(param_1,1);
    goto LAB_0c69e67c;
  }
  FUN_0c36f218(2,0x2ccd0686,0x2ccd0a6b,iVar5,0x2ccd0686);
  iVar1 = FUN_0c69eb74(*(undefined4 *)(param_1 + 0x2a24),*(undefined4 *)(param_1 + 0x2930));
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 0x2974) < *(int *)(param_1 + 0x2930)) ||
       (fVar6 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x2970),
       fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6))) {
      FUN_0c36f218(2,0x2ccd0686,0x2ccd0a7c,iVar5,0x2ccd0686);
      if (*(short *)(*(int *)(param_1 + 0x2950) + 2) == 0) {
        uVar2 = 0x2ccd0a8b;
LAB_0c69e5fa:
        FUN_0c36f218(2,0x2ccd0686,uVar2,iVar5,0x2ccd0686);
        FUN_0c69c480(*(undefined4 *)(param_1 + 0x2950));
      }
      else if (*(ushort *)(param_1 + 0x292c) < 4) {
        uVar2 = 0x2ccd0a9c;
        goto LAB_0c69e5fa;
      }
      FUN_0c69c664(param_1,*(undefined4 *)(*(int *)(param_1 + 0x2950) + 8));
    }
    else {
      iVar1 = 0;
    }
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x2950) + 8);
  if (iVar3 != 0) {
    FUN_0c36f218(2,0x2ccd0686,0x2ccd0aae,iVar5,0x2ccd0686,*(undefined2 *)(iVar3 + 10),
                 *(undefined2 *)(iVar3 + 0xc));
    *(undefined2 *)(param_1 + 0x295a) =
         *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2950) + 8) + 10);
    *(undefined2 *)(param_1 + 0x295c) =
         *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2950) + 8) + 0xc);
    *(undefined4 *)(param_1 + 0x2964) = *(undefined4 *)(param_1 + 0x2944);
    *(undefined4 *)(param_1 + 0x2968) = *(undefined4 *)(param_1 + 0x2940);
  }
  if ((iVar1 == 0) && (*(char *)(param_1 + 0x2954) != '\0')) {
    FUN_0c36f218(3,0x2ccd0686,0x2ccd0ac4,(int)cRam2cd5489b,0x2ccd0686);
  }
  else {
    FUN_0c36f218(2,0x2ccd0686,0x2ccd0ad4,iVar5,0x2ccd0686,(int)*(short *)(param_1 + 0x2958),
                 **(undefined1 **)(param_1 + 0x2950),*(undefined4 *)(param_1 + 0x2930));
    FUN_0c69c558(param_1);
  }
LAB_0c69e67c:
  *(undefined1 *)(param_1 + 0x48) = 1;
  return;
}


