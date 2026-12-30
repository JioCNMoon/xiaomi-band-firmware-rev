// FUN_0c341312 @ 0xc341312  (thumb)

void FUN_0c341312(undefined4 param_1,undefined4 *param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar7;
  undefined4 *puVar6;
  
  cVar1 = *param_4;
  if (cVar1 == '\x01') {
    puVar3 = param_2;
    puVar5 = (undefined4 *)0x2c70577f;
    do {
      puVar6 = puVar5 + 1;
      puVar4 = puVar3 + 1;
      *puVar3 = *puVar5;
      puVar3 = puVar4;
      puVar5 = puVar6;
    } while (puVar6 != (undefined4 *)0x2c70578f);
    *(undefined1 *)puVar4 = uRam2c70578f;
    uVar7 = *(undefined4 *)(param_4 + 4);
    *(char *)((int)param_2 + 0xd) = (char)uVar7;
    *(char *)((int)param_2 + 0xf) = (char)((uint)uVar7 >> 0x10);
    *(char *)((int)param_2 + 0xe) = (char)((uint)uVar7 >> 8);
    *(char *)(param_2 + 4) = (char)((uint)uVar7 >> 0x18);
  }
  else if (cVar1 == '\x02') {
    func_0x0c4349f0(param_2,param_4,0x11);
  }
  else if (cVar1 == '\0') {
    puVar3 = param_2;
    puVar5 = (undefined4 *)0x2c70577f;
    do {
      puVar6 = puVar5 + 1;
      puVar4 = puVar3 + 1;
      *puVar3 = *puVar5;
      puVar3 = puVar4;
      puVar5 = puVar6;
    } while (puVar6 != (undefined4 *)0x2c70578f);
    *(undefined1 *)puVar4 = uRam2c70578f;
    uVar2 = *(undefined2 *)(param_4 + 2);
    *(char *)((int)param_2 + 0xd) = (char)uVar2;
    *(char *)((int)param_2 + 0xe) = (char)((ushort)uVar2 >> 8);
  }
  return;
}


