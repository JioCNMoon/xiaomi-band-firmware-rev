// deal_add_image_request @ 0xc18b5c8  (thumb)

void deal_add_image_request(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_2 != (int *)0x0) {
    iVar3 = *param_2;
    if (iVar3 == 0x1f) {
      puVar2 = (undefined4 *)param_2[10];
      func_0x0c4349c0(puVar2,0,0x328);
      uVar1 = func_0x0c06b470(0);
      *puVar2 = uVar1;
      *(char *)(puVar2 + 1) = (char)uRam200be260;
      uVar1 = widget_day22_enable();
      puVar2[3] = uVar1;
    }
    else if (iVar3 == 0x20) {
      puVar2 = (undefined4 *)param_2[10];
      func_0x0c4349c0(puVar2,0,0xc4);
      uVar1 = func_0x0c06b470(0);
      *puVar2 = uVar1;
      *(char *)(puVar2 + 1) = (char)uRam200be260;
      *(undefined1 *)((int)puVar2 + 5) = uRam200be424;
    }
    func_0x0c06b0e8(3,0x2c671d30,0x2c671465,0x2c671d1d,iVar3);
  }
  return;
}


