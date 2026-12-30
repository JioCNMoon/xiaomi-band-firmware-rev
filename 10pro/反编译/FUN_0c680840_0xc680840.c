// FUN_0c680840 @ 0xc680840  (thumb)

undefined8 FUN_0c680840(int param_1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0x3ff00000;
  }
  else {
    uVar3 = 0xbff00000;
  }
  uVar1 = _fusion_center_update_image(0,uVar3,0,0);
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *puVar2 = 0x22;
  return uVar1;
}


