// FUN_0c0d88a8 @ 0xc0d88a8  (thumb)

undefined4 FUN_0c0d88a8(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  uVar2 = _fusion_center_update_image
                    (*(undefined4 *)**(undefined4 **)(param_1 + 0x98),
                     ((undefined4 *)**(undefined4 **)(param_1 + 0x98))[1],0,0x408f4000);
  *param_2 = uVar2;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x98) + 4);
  uVar2 = _fusion_center_update_image(*puVar1,puVar1[1],0,0x408f4000);
  *param_3 = uVar2;
  return 0;
}


