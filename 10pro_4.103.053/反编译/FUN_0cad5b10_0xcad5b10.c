// FUN_0cad5b10 @ 0xcad5b10  (thumb)

void FUN_0cad5b10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  longlong lVar7;
  
  iVar5 = (int)cRam2ce47c6a;
  FUN_0c561638(2,0x2ce1953a,0x2ce19929,iVar5,0x2ce1953a);
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x48) != '\0') {
    FUN_0c561638(2,0x2ce1953a,0x2ce19937,iVar5,0x2ce1953a);
    return;
  }
  if (*(char *)(param_1 + 4) != '\0') {
    piVar4 = *(int **)(*(int *)(param_1 + 0x2950) + 8);
    if (piVar4 == (int *)0x0) {
      FUN_0cad39c0();
      FUN_0c561638(2,0x2ce1953a,0x2ce199d5,iVar5,0x2ce1953a);
    }
    else {
      lVar7 = FUN_0ca9de44(*(undefined4 *)(param_1 + 0x30));
      lVar7 = lVar7 + *(longlong *)(param_1 + 0x28);
      if ((int)((ulonglong)lVar7 >> 0x20) == 0 && *piVar4 == (int)lVar7) goto LAB_0cad5c48;
      FUN_0c561638(2,0x2ce1953a,0x2ce199c2,iVar5,0x2ce1953a);
    }
    FUN_0cad4ea8(param_1,1);
    goto LAB_0cad5c48;
  }
  FUN_0c561638(2,0x2ce1953a,0x2ce19944,iVar5,0x2ce1953a);
  iVar1 = FUN_0cad6140(*(undefined4 *)(param_1 + 0x2a24),*(undefined4 *)(param_1 + 0x2930));
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 0x2974) < *(int *)(param_1 + 0x2930)) ||
       (fVar6 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x2970),
       fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6))) {
      FUN_0c561638(2,0x2ce1953a,0x2ce19955,iVar5,0x2ce1953a);
      if (*(short *)(*(int *)(param_1 + 0x2950) + 2) == 0) {
        uVar2 = 0x2ce19964;
LAB_0cad5bc6:
        FUN_0c561638(2,0x2ce1953a,uVar2,iVar5,0x2ce1953a);
        FUN_0cad39c0(*(undefined4 *)(param_1 + 0x2950));
      }
      else if (*(ushort *)(param_1 + 0x292c) < 4) {
        uVar2 = 0x2ce19975;
        goto LAB_0cad5bc6;
      }
      FUN_0cad3ba4(param_1,*(undefined4 *)(*(int *)(param_1 + 0x2950) + 8));
    }
    else {
      iVar1 = 0;
    }
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x2950) + 8);
  if (iVar3 != 0) {
    FUN_0c561638(2,0x2ce1953a,0x2ce19987,iVar5,0x2ce1953a,*(undefined2 *)(iVar3 + 10),
                 *(undefined2 *)(iVar3 + 0xc));
    *(undefined2 *)(param_1 + 0x295a) =
         *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2950) + 8) + 10);
    *(undefined2 *)(param_1 + 0x295c) =
         *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2950) + 8) + 0xc);
    *(undefined4 *)(param_1 + 0x2964) = *(undefined4 *)(param_1 + 0x2944);
    *(undefined4 *)(param_1 + 0x2968) = *(undefined4 *)(param_1 + 0x2940);
  }
  if ((iVar1 == 0) && (*(char *)(param_1 + 0x2954) != '\0')) {
    FUN_0c561638(3,0x2ce1953a,0x2ce1999d,(int)cRam2ce47c6b,0x2ce1953a);
  }
  else {
    FUN_0c561638(2,0x2ce1953a,0x2ce199ad,iVar5,0x2ce1953a,(int)*(short *)(param_1 + 0x2958),
                 **(undefined1 **)(param_1 + 0x2950),*(undefined4 *)(param_1 + 0x2930));
    FUN_0cad3a98(param_1);
  }
LAB_0cad5c48:
  *(undefined1 *)(param_1 + 0x48) = 1;
  return;
}


