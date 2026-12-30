// FUN_0c66b89c @ 0xc66b89c  (thumb)

undefined4 FUN_0c66b89c(undefined4 *param_1,uint param_2)

{
  undefined2 *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar5;
  
  puVar1 = (undefined2 *)FUN_0c660614(param_2 + 0xd);
  if (puVar1 == (undefined2 *)0x0) {
    return 3;
  }
  uVar3 = 1;
  puVar1[1] = (short)param_2 + 4;
  *(char *)((int)puVar1 + 0xb) = (char)param_2 + '\x01';
  *puVar1 = 0x4000;
  puVar1[2] = 1;
  *(undefined2 *)((int)puVar1 + 9) = 0x220;
  if (param_2 < 2) {
    *(undefined1 *)(puVar1 + 6) = 0;
    if (param_2 == 0) goto LAB_0c66b92a;
  }
  else {
    cVar2 = '\0';
    uVar3 = param_2;
    puVar9 = param_1;
    do {
      uVar8 = (uint)*(byte *)((int)puVar9 + 1);
      uVar6 = uVar3 - 2 & 0xff;
      cVar2 = cVar2 + '\x01';
      uVar3 = uVar6 - uVar8 & 0xff;
      puVar9 = (undefined4 *)((int)puVar9 + uVar8 + 2);
      if (uVar6 < uVar8) {
        FUN_0c6608d8();
        return 3;
      }
    } while (1 < uVar3);
    *(char *)(puVar1 + 6) = cVar2;
    puVar9 = (undefined4 *)((int)puVar1 + 0xd);
    uVar3 = param_2;
    if ((5 < param_2 - 1) && (2 < (uint)((int)puVar9 - (int)((int)param_1 + 1)))) {
      uVar3 = param_2 & 0xfc;
      puVar7 = puVar9;
      puVar4 = param_1;
      do {
        puVar5 = puVar4 + 1;
        *puVar7 = *puVar4;
        puVar7 = puVar7 + 1;
        puVar4 = puVar5;
      } while (puVar5 != (undefined4 *)((int)param_1 + uVar3));
      if (param_2 != uVar3) {
        *(undefined1 *)((int)puVar9 + (param_2 & 0xfffffffc)) =
             *(undefined1 *)((int)param_1 + (param_2 & 0xfffffffc));
        if ((int)(uVar3 + 1) < (int)param_2) {
          *(undefined1 *)((int)puVar9 + uVar3 + 1) = *(undefined1 *)((int)param_1 + uVar3 + 1);
          if ((int)(uVar3 + 2) < (int)param_2) {
            *(undefined1 *)((int)puVar9 + uVar3 + 2) = *(undefined1 *)((int)param_1 + uVar3 + 2);
            FUN_0c66d788();
            return 0;
          }
        }
      }
      goto LAB_0c66b92a;
    }
  }
  puVar1 = puVar1 + 6;
  puVar9 = param_1;
  do {
    puVar7 = (undefined4 *)((int)puVar9 + 1);
    puVar1 = (undefined2 *)((int)puVar1 + 1);
    *(undefined1 *)puVar1 = *(undefined1 *)puVar9;
    puVar9 = puVar7;
  } while (puVar7 != (undefined4 *)(uVar3 + (int)param_1));
LAB_0c66b92a:
  FUN_0c66d788();
  return 0;
}


