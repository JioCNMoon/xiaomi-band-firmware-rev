// FUN_0c66be54 @ 0xc66be54  (thumb)

undefined4 FUN_0c66be54(undefined1 param_1,undefined1 param_2,uint param_3,undefined4 *param_4)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  uint uVar7;
  undefined4 *puVar4;
  undefined4 *puVar6;
  
  if (param_3 == 0) {
    uVar7 = 2;
    puVar1 = (undefined2 *)FUN_0c660614(0xe);
  }
  else {
    uVar7 = param_3 + 2 & 0xff;
    puVar1 = (undefined2 *)FUN_0c660614(uVar7 + 0xc);
  }
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x4000;
    puVar1[2] = 1;
    *(undefined1 *)(puVar1 + 6) = param_1;
    puVar1[1] = (short)uVar7 + 3;
    *(char *)((int)puVar1 + 0xb) = (char)uVar7;
    puVar1[3] = 0;
    *(undefined2 *)((int)puVar1 + 9) = 0x121;
    if (uVar7 == 2) {
      *(undefined1 *)((int)puVar1 + 0xd) = 0;
    }
    else {
      puVar4 = (undefined4 *)(puVar1 + 7);
      *(undefined1 *)((int)puVar1 + 0xd) = param_2;
      if (param_3 != 0) {
        if ((param_3 - 1 < 6) || ((uint)((int)puVar4 - (int)((int)param_4 + 1)) < 3)) {
          puVar2 = (undefined1 *)((int)puVar1 + 0xd);
          puVar4 = param_4;
          do {
            puVar3 = (undefined4 *)((int)puVar4 + 1);
            puVar2 = puVar2 + 1;
            *puVar2 = *(undefined1 *)puVar4;
            puVar4 = puVar3;
          } while (puVar3 != (undefined4 *)(param_3 + (int)param_4));
        }
        else {
          uVar7 = param_3 & 0xfc;
          puVar3 = puVar4;
          puVar5 = param_4;
          do {
            puVar6 = puVar5 + 1;
            *puVar3 = *puVar5;
            puVar3 = puVar3 + 1;
            puVar5 = puVar6;
          } while (puVar6 != (undefined4 *)((int)param_4 + uVar7));
          if (param_3 != uVar7) {
            *(undefined1 *)((int)puVar4 + (param_3 & 0xfffffffc)) =
                 *(undefined1 *)((int)param_4 + (param_3 & 0xfffffffc));
            if ((int)(uVar7 + 1) < (int)param_3) {
              *(undefined1 *)((int)puVar4 + uVar7 + 1) = *(undefined1 *)((int)param_4 + uVar7 + 1);
              if ((int)(uVar7 + 2) < (int)param_3) {
                *(undefined1 *)((int)puVar4 + uVar7 + 2) = *(undefined1 *)((int)param_4 + uVar7 + 2)
                ;
              }
            }
          }
        }
      }
    }
    FUN_0c66d788();
    return 0;
  }
  return 3;
}


