// FUN_0c4105b4 @ 0xc4105b4  (thumb)

void FUN_0c4105b4(int param_1,undefined4 *param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  city_list_create(2,0x2c7648fe,0x2c7648ed,0x49,0x2c7648fe,0x2c764903,
                   *(undefined1 *)((int)param_2 + 5));
  if (param_1 != 0) {
    FUN_0c18788a(param_1,param_2,8);
    uVar3 = (uint)*(byte *)((int)param_2 + 6);
    city_list_create(2,0x2c7648fe,0x2c764923,0x49,0x2c7648fe,*param_2,*(undefined1 *)(param_2 + 1),
                     *(undefined1 *)((int)param_2 + 5),uVar3);
    uRam200d7dbc = 0;
    cVar1 = *(char *)(param_1 + 4);
    cVar2 = cVar1;
    if (cVar1 != '\0') {
      cVar2 = '\x01';
    }
    *(char *)(param_1 + 8) = cVar2;
    city_list_create(3,0x2c7648fe,0x2c764947,0x57,0x2c7648fe,cVar1,1,cVar2,uVar3);
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 0x1c) = 0;
    FUN_0c3f43dc(*(undefined4 *)(param_1 + 0x14));
    FUN_0c3f43dc(*(undefined4 *)(param_1 + 0x18));
    func_0x0c4349c0(param_1 + 0xce8,0,0x1c);
    *(undefined1 *)(param_1 + 0xcb4) = 0;
    FUN_0c40b074(*(undefined4 *)(param_1 + 0xcb8));
    FUN_0c40a298(*(undefined4 *)(param_1 + 0xcbc));
    FUN_0c410468();
    puVar4 = *(undefined4 **)(param_1 + 0xcc0);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c3f43dc(*puVar4);
      *(undefined4 *)(puVar4[1] + 8) = 0;
      *(undefined4 *)puVar4[1] = 0x3f4ccccd;
      *(undefined4 *)(puVar4[1] + 4) = 0x3f8ccccd;
      *(undefined4 *)(puVar4[1] + 0xc) = 0x40c00000;
    }
  }
  return;
}


