// FUN_0c681234 @ 0xc681234  (thumb)

undefined8 FUN_0c681234(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = FUN_0c680528();
  iVar1 = FUN_0c67e3e0();
  if (iVar1 == 0) {
    uVar5 = FUN_0c682834(param_1);
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar1 = FUN_0c67e3b8((int)uVar5,uVar3,0,0x3ff00000);
    if (iVar1 != 0) {
      iVar1 = FUN_0c67e3cc((int)uVar5,uVar3,0,0x3ff00000);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        *puVar2 = 0x21;
        uVar4 = _fusion_center_update_image();
        return uVar4;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      *puVar2 = 0x21;
      uVar4 = _fusion_center_update_image(0,0);
    }
  }
  return uVar4;
}


