// FUN_0c0c84f4 @ 0xc0c84f4  (thumb)

undefined4
FUN_0c0c84f4(undefined4 param_1,undefined4 *param_2,ushort *param_3,undefined4 param_4,
            undefined4 param_5)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  FUN_0c0c1df4(param_2,param_2 + 1,0x50,param_5,param_5);
  puVar3 = param_2 + 0x14;
  *puVar3 = param_1;
  uVar6 = func_0x0c0eeb94(param_1);
  uVar6 = func_0x0c0eeaec((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0xc0000000,0xbf60a73c);
  uVar6 = func_0x0c0eebec((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0);
  puVar5 = (undefined4 *)0x200a8f88;
  do {
    puVar3 = puVar3 + -1;
    uVar7 = func_0x0c0eeb94(*puVar3);
    uVar7 = func_0x0c0eeaec((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),*puVar5,puVar5[1]);
    uVar6 = func_0x0c0eebec((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                            (int)((ulonglong)uVar7 >> 0x20));
    puVar5 = puVar5 + 2;
  } while (puVar3 != param_2);
  uVar1 = *param_3;
  uVar4 = (uint)uVar1;
  if (uVar4 < 0x14) {
    uVar7 = func_0x0c0eeb94(puVar3[0x14 - uVar4]);
    uVar7 = func_0x0c0eeaec((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),
                            *(undefined4 *)(uVar4 * 8 + 0x200a8ee0),
                            *(undefined4 *)(uVar4 * 8 + 0x200a8ee4));
    uVar6 = func_0x0c0eebec((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                            (int)((ulonglong)uVar7 >> 0x20));
    *param_3 = uVar1 + 1;
  }
  uVar2 = func_0x0c0eec1c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  return uVar2;
}


