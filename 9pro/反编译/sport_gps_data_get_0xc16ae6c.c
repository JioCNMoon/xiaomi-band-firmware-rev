// sport_gps_data_get @ 0xc16ae6c  (thumb)

undefined8 sport_gps_data_get(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r7;
  undefined8 uVar2;
  
  uVar2 = FUN_0c14f128();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  draw_recovetime_label(param_1,uVar1,(int)uVar2,uVar1);
  return CONCAT44(*(undefined4 *)(unaff_r7 + 4),(int)uVar2);
}


