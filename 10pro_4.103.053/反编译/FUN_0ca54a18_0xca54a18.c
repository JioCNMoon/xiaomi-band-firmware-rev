// FUN_0ca54a18 @ 0xca54a18  (thumb)

uint * FUN_0ca54a18(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  
  cVar1 = (char)param_1[1];
  while ((puVar6 = param_1, cVar1 == '\0' && (3 < *param_1))) {
    param_1 = (uint *)FUN_0ca549b4(param_1);
    cVar1 = (char)param_1[1];
  }
LAB_0ca54a40:
  if (puVar6 != (uint *)0x0) {
    uVar2 = (uint)*(byte *)((int)puVar6 + 5);
    uVar4 = *puVar6;
    if (uVar2 != 0) goto LAB_0ca54a96;
    while (puVar5 = puVar6, 3 < uVar4) {
      while( true ) {
        puVar6 = (uint *)(uVar4 & 0xfffffffc);
        uVar4 = (uint)(byte)puVar6[1];
        uVar2 = 0xc4 - (byte)puVar5[1];
        if (uVar4 <= uVar2) {
          uVar2 = uVar4;
        }
        if (uVar2 != 0) {
          func_0x0cbbb388((byte)puVar5[1] + 0x10 + (int)puVar5,
                          *(byte *)((int)puVar6 + 5) + 0x10 + (int)puVar6,uVar2,uVar4,param_4);
          *(char *)(puVar5 + 1) = (char)puVar5[1] + (char)uVar2;
          uVar3 = (uint)(byte)puVar6[1] - (uVar2 & 0xff);
          uVar4 = uVar3 & 0xff;
          *(char *)(puVar6 + 1) = (char)uVar3;
          *(char *)((int)puVar6 + 5) = (char)uVar2 + *(char *)((int)puVar6 + 5);
        }
        if (uVar4 == 0) {
          puVar6 = (uint *)FUN_0ca549b4(puVar6);
          *puVar5 = (uint)puVar6;
          goto LAB_0ca54a40;
        }
        uVar2 = (uint)*(byte *)((int)puVar6 + 5);
        uVar4 = *puVar6;
        if (uVar2 == 0) break;
LAB_0ca54a96:
        func_0x0cbbb490(puVar6 + 4,uVar2 + 0x10 + (int)puVar6,(char)puVar6[1]);
        *(undefined1 *)((int)puVar6 + 5) = 0;
        puVar5 = puVar6;
        if (uVar4 < 4) {
          return param_1;
        }
      }
    }
  }
  return param_1;
}


