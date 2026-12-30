// FUN_0c729fd6 @ 0xc729fd6  (thumb)

void FUN_0c729fd6(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 *in_stack_0000003c;
  undefined1 *in_stack_00000090;
  
  uVar1 = FUN_0c67e45c();
  *in_stack_0000003c = uVar1;
  uVar2 = FUN_0c67ddfc();
  uVar3 = FUN_0c687180(uVar2);
  uVar3 = _fusion_center_update_image
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x9999999a,0x40019999);
  fusion_center_subscribe_all((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0xfd4b44cd,0x40162a40);
  FUN_0c67e49c();
  uVar2 = FUN_0c67ddfc();
  uVar3 = draw_view_type_wf_rect(uVar2);
  uVar1 = FUN_0c67e45c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  *in_stack_00000090 = uVar1;
  return;
}


