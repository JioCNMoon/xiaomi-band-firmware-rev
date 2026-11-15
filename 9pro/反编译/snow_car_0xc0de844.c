// snow_car @ 0xc0de844  (thumb)

void snow_car(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar5;
  int unaff_r9;
  int *unaff_r10;
  int in_r12;
  int iVar6;
  int iVar7;
  
  while( true ) {
    if (unaff_r6 != 0) {
      *(int *)(*(int *)(unaff_r5 + 0x18) + param_4 * 4) =
           *(int *)(*(int *)(unaff_r5 + 0x18) + param_4 * 4) + 0xff;
    }
    puVar4 = *(undefined1 **)(*(int *)(unaff_r5 + 0x18) + in_r12);
    iVar6 = 0;
    iVar5 = (param_2 + -1) * 2;
    iVar7 = (param_2 + 0xfe) / iVar5;
    iVar1 = 0;
    do {
      while (iVar7 < iVar1) {
        iVar6 = iVar6 + 1;
        iVar7 = (iVar6 * 0x1fe + param_2 + 0xfe) / iVar5;
      }
      puVar4[iVar1] = (char)iVar6 * (char)unaff_r9;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x100);
    if (unaff_r6 != 0) {
      puVar2 = puVar4 + 0xff;
      puVar3 = puVar4;
      do {
        puVar3 = puVar3 + -1;
        *puVar3 = *puVar4;
        puVar2 = puVar2 + 1;
        *puVar2 = puVar4[0xff];
      } while (puVar4 + -0xff != puVar3);
    }
    param_4 = param_4 + 1;
    if (*(int *)(unaff_r4 + 0x78) <= param_4) break;
    unaff_r10 = unaff_r10 + 1;
    param_2 = *unaff_r10;
    in_r12 = param_4 * 4;
    unaff_r9 = unaff_r9 / param_2;
  }
  return;
}


