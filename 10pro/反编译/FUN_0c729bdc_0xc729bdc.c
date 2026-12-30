// FUN_0c729bdc @ 0xc729bdc  (thumb)

void FUN_0c729bdc(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 unaff_d8;
  float unaff_s18;
  undefined1 *in_stack_00000048;
  undefined1 *in_stack_0000004c;
  undefined1 *in_stack_00000050;
  
  uVar3 = FUN_0c687180(param_1);
  uVar3 = _fusion_center_update_image
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x9999999a,0x40019999);
  fusion_center_subscribe_all((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0xfd4b44cd,0x40162a40);
  FUN_0c67e49c();
  uVar2 = FUN_0c67ddfc();
  uVar3 = draw_view_type_wf_rect(uVar2);
  uVar1 = FUN_0c67e45c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  *in_stack_00000048 = uVar1;
  uVar2 = FUN_0c67ddfc((float)((ulonglong)unaff_d8 >> 0x20) / unaff_s18);
  uVar3 = FUN_0c687180(uVar2);
  uVar3 = _fusion_center_update_image
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x9999999a,0x40019999);
  fusion_center_subscribe_all((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0xfd4b44cd,0x40162a40);
  FUN_0c67e49c();
  uVar2 = FUN_0c67ddfc();
  uVar3 = draw_view_type_wf_rect(uVar2);
  uVar1 = FUN_0c67e45c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  *in_stack_0000004c = uVar1;
  uVar2 = FUN_0c67ddfc((float)unaff_d8 / unaff_s18);
  uVar3 = FUN_0c687180(uVar2);
  uVar3 = _fusion_center_update_image
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x9999999a,0x40019999);
  fusion_center_subscribe_all((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0xfd4b44cd,0x40162a40);
  FUN_0c67e49c();
  uVar2 = FUN_0c67ddfc();
  uVar3 = draw_view_type_wf_rect(uVar2);
  uVar1 = FUN_0c67e45c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  *in_stack_00000050 = uVar1;
  return;
}


