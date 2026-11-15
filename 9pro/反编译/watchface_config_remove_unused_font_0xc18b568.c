// watchface_config_remove_unused_font @ 0xc18b568  (thumb)

void watchface_config_remove_unused_font
               (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_2 != (int *)0x0) {
    iVar2 = *param_2;
    if (iVar2 == 0x29) {
      puVar3 = (undefined4 *)param_2[10];
      func_0x0c4349c0(puVar3,0,0x1a8,0x29,param_4);
      uVar1 = func_0x0c06b470(0);
      *puVar3 = uVar1;
      *(char *)(puVar3 + 1) = (char)uRam200be260;
      uVar1 = widget_day22_enable();
      puVar3[3] = uVar1;
    }
    else {
      if (iVar2 == 0x2a) {
        uVar1 = 0x2c;
        iVar4 = param_2[10];
      }
      else {
        if (iVar2 != 0x2b) {
          return;
        }
        uVar1 = 0x1c;
        iVar4 = param_2[10];
      }
      func_0x0c4349c0(iVar4,0,uVar1,iVar2,param_4);
      uVar1 = func_0x0c06b470(0);
      *(undefined4 *)(iVar4 + 4) = uVar1;
      *(char *)(iVar4 + 8) = (char)uRam200be260;
    }
  }
  return;
}


