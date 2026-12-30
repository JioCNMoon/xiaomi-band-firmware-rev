// FUN_0c66b7b4 @ 0xc66b7b4  (thumb)

undefined4 FUN_0c66b7b4(undefined2 *param_1,uint param_2,byte *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  uint in_r12;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar5;
  
  while( true ) {
    if (in_r12 == 0xa0) {
      param_2 = param_2 + 1 & 0xff;
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
    if (param_4 + 1 == unaff_r4) break;
    param_4 = param_4 + 1;
    param_3 = param_3 + iVar1;
    in_r12 = (uint)*param_3;
  }
  param_2 = param_2 + unaff_r4;
  uVar2 = param_2 & 0xff;
  param_1[1] = (short)uVar2 + 4;
  *(char *)(param_1 + 6) = (char)unaff_r4;
  param_1[2] = 1;
  *(undefined2 *)((int)param_1 + 9) = 800;
  *param_1 = 0x4000;
  param_1[3] = 0;
  *(char *)((int)param_1 + 0xb) = (char)param_2 + '\x01';
  puVar7 = (undefined4 *)((int)param_1 + 0xd);
  if (uVar2 != 0) {
    if ((uVar2 - 1 < 6) || ((uint)((int)puVar7 - (int)((int)unaff_r5 + 1)) < 3)) {
      param_1 = param_1 + 6;
      puVar7 = unaff_r5;
      do {
        puVar3 = (undefined4 *)((int)puVar7 + 1);
        param_1 = (undefined2 *)((int)param_1 + 1);
        *(undefined1 *)param_1 = *(undefined1 *)puVar7;
        puVar7 = puVar3;
      } while (puVar3 != (undefined4 *)(uVar2 + (int)unaff_r5));
    }
    else {
      uVar6 = param_2 & 0xfc;
      puVar3 = puVar7;
      puVar4 = unaff_r5;
      do {
        puVar5 = puVar4 + 1;
        *puVar3 = *puVar4;
        puVar3 = puVar3 + 1;
        puVar4 = puVar5;
      } while (puVar5 != (undefined4 *)((int)unaff_r5 + uVar6));
      if (uVar2 != uVar6) {
        *(undefined1 *)((int)puVar7 + (param_2 & 0xfc)) =
             *(undefined1 *)((int)unaff_r5 + (param_2 & 0xfc));
        if (uVar6 + 1 < uVar2) {
          *(undefined1 *)((int)puVar7 + uVar6 + 1) = *(undefined1 *)((int)unaff_r5 + uVar6 + 1);
          if (uVar6 + 2 < uVar2) {
            *(undefined1 *)((int)puVar7 + uVar6 + 2) = *(undefined1 *)((int)unaff_r5 + uVar6 + 2);
          }
        }
      }
    }
  }
  FUN_0c66d788();
  return 0;
}


