// FUN_0c7b4108 @ 0xc7b4108  (thumb)

void FUN_0c7b4108(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined4 *in_stack_00000000;
  undefined4 uStack_28;
  uint uStack_24;
  
  FUN_0c7b3e28(1,0x2cc8cb98,0x2cc8d334,0x5c,0x2cc8d138,0x2cc8d334);
  iVar2 = FUN_0c7a1f1c(param_1,0x2cc8d270);
  if (iVar2 == 0) {
    FUN_0c7b3dfc(2,0x2cc8d354,0x2cc8d334,0x5f,*in_stack_00000000,in_stack_00000000[1]);
    return;
  }
  if (((char *)*in_stack_00000000 != (char *)0x0) && (*(char *)*in_stack_00000000 != '\0')) {
    pcVar5 = *(code **)(iVar2 + 8);
    if (pcVar5 != (code *)0x0) {
      uStack_28 = 0;
      uStack_24 = 0x40977000;
      uVar6 = app_weather_get_local_icon(param_1);
      puVar4 = (undefined4 *)in_stack_00000000[1];
      if ((puVar4 == (undefined4 *)0x0) ||
         (iVar2 = ALA_LoadApplet((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),*puVar4,puVar4[1],
                                 &uStack_28), uVar1 = uStack_24, uVar3 = uStack_28, iVar2 == 0)) {
        uVar3 = FUN_0c67e40c(uStack_28,uStack_24);
      }
      else {
        iVar2 = FUN_0c67e390(uStack_28,uStack_24 & 0x7fffffff,0,0x3cb00000);
        if (iVar2 == 0) {
          uVar6 = FUN_0c67db3c(uVar3,uVar1,0,0x3ff00000);
          iVar2 = FUN_0c67e390((int)uVar6,(uint)((ulonglong)uVar6 >> 0x20) & 0x7fffffff,0,0x3cb00000
                              );
          if (iVar2 == 0) {
            uVar3 = FUN_0c67e40c(uVar3,uVar1);
          }
          else {
            uStack_28 = 0;
            uStack_24 = 0x40ab5800;
            uVar3 = 0xdac;
          }
        }
        else {
          uVar3 = 2000;
          uStack_28 = 0;
          uStack_24 = 0x409f4000;
        }
      }
      (*pcVar5)(param_1,*in_stack_00000000,uVar3);
      return;
    }
    return;
  }
  FUN_0c7b3dfc(3,0x2cc8d3d4,0x2cc8d334,100);
  return;
}


