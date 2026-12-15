// FUN_0c3712c8 @ 0xc3712c8  (thumb)

undefined4 FUN_0c3712c8(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  if ((iRam20103258 == 0) || (param_1 == 0)) {
    return 0xffffffff;
  }
  FUN_0c279a90();
  iVar3 = iRam20103258;
  puVar7 = *(undefined4 **)(iRam20103258 + 0x898);
  if (puVar7 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar7;
    iVar5 = puVar7[1];
    puVar1 = puVar7;
    puVar2 = puVar4;
    while (iVar5 != param_1) {
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c37133a;
      iVar5 = puVar2[1];
      puVar1 = puVar2;
      puVar2 = (undefined4 *)*puVar2;
    }
    if (puVar7 != puVar1) {
      do {
        if (puVar4 == puVar1) {
          if (*(int *)(iVar3 + 0x898) != 0) {
            bVar8 = puVar1 == *(undefined4 **)(iVar3 + 0x89c);
            if (bVar8) {
              uVar6 = 0;
            }
            else {
              uVar6 = *puVar1;
            }
            if (bVar8) {
              *(undefined4 **)(iVar3 + 0x89c) = puVar7;
            }
            *puVar7 = uVar6;
            *puVar1 = 0;
            puVar4 = (undefined4 *)*puVar7;
            goto joined_r0x0c371334;
          }
        }
        else {
joined_r0x0c371334:
          if (puVar4 == (undefined4 *)0x0) goto LAB_0c371336;
        }
        puVar7 = puVar4;
        puVar4 = (undefined4 *)*puVar4;
      } while( true );
    }
    puVar7 = (undefined4 *)(iRam20103258 + 0x89c);
    *(undefined4 **)(iRam20103258 + 0x898) = puVar2;
    if ((undefined4 *)*puVar7 == puVar1) {
      *(undefined4 *)(iVar3 + 0x89c) = 0;
    }
LAB_0c371336:
    FUN_0ca57f88();
  }
LAB_0c37133a:
  FUN_0c279aac(iVar3);
  return 0;
}


