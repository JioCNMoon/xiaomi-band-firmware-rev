// FUN_0c729b88 @ 0xc729b88  (thumb)

void FUN_0c729b88(int param_1,byte *param_2,uint param_3,uint param_4,ushort param_5,ushort param_6,
                 undefined1 *param_7,undefined1 *param_8,undefined1 *param_9)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (param_5 < param_3) {
    fVar7 = 0.0;
    uVar3 = 0;
    fVar8 = fVar7;
    fVar9 = fVar7;
  }
  else {
    fVar7 = 0.0;
    uVar3 = 0;
    fVar8 = fVar7;
    fVar9 = fVar7;
    do {
      if (param_4 <= param_6) {
        uVar4 = param_4;
        do {
          uVar3 = uVar3 + 1;
          iVar5 = (uint)*param_2 * (*(ushort *)(param_2 + 4) * uVar4 + param_3) + param_1;
          fVar7 = fVar7 + *(float *)((uint)*(byte *)(iVar5 + (uint)param_2[1]) * 4 + 0x200e180c);
          fVar9 = fVar9 + *(float *)((uint)*(byte *)(iVar5 + (uint)param_2[2]) * 4 + 0x200e180c);
          fVar8 = fVar8 + *(float *)((uint)*(byte *)(iVar5 + (uint)param_2[3]) * 4 + 0x200e180c);
          uVar4 = uVar4 + 1 & 0xffff;
        } while (uVar4 <= param_6);
      }
      param_3 = param_3 + 1 & 0xffff;
    } while (param_3 <= param_5);
  }
  fVar10 = (float)uVar3;
  uVar2 = FUN_0c67ddfc(fVar7 / fVar10);
  uVar6 = FUN_0c687180(uVar2);
  uVar6 = _fusion_center_update_image
                    ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x40019999);
  fusion_center_subscribe_all((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0xfd4b44cd,0x40162a40);
  FUN_0c67e49c();
  uVar2 = FUN_0c67ddfc();
  uVar6 = draw_view_type_wf_rect(uVar2);
  uVar1 = FUN_0c67e45c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  *param_7 = uVar1;
  uVar2 = FUN_0c67ddfc(fVar9 / fVar10);
  uVar6 = FUN_0c687180(uVar2);
  uVar6 = _fusion_center_update_image
                    ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x40019999);
  fusion_center_subscribe_all((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0xfd4b44cd,0x40162a40);
  FUN_0c67e49c();
  uVar2 = FUN_0c67ddfc();
  uVar6 = draw_view_type_wf_rect(uVar2);
  uVar1 = FUN_0c67e45c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  *param_8 = uVar1;
  uVar2 = FUN_0c67ddfc(fVar8 / fVar10);
  uVar6 = FUN_0c687180(uVar2);
  uVar6 = _fusion_center_update_image
                    ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x40019999);
  fusion_center_subscribe_all((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0xfd4b44cd,0x40162a40);
  FUN_0c67e49c();
  uVar2 = FUN_0c67ddfc();
  uVar6 = draw_view_type_wf_rect(uVar2);
  uVar1 = FUN_0c67e45c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  *param_9 = uVar1;
  return;
}


