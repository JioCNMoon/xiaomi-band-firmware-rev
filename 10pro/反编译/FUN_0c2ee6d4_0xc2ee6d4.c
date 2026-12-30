// FUN_0c2ee6d4 @ 0xc2ee6d4  (thumb)

undefined4 FUN_0c2ee6d4(void)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *in_r3;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [32];
  
  uVar5 = *in_r3;
  if (uVar5 == 0x168) {
    puVar2 = (uint *)in_r3[0x55];
    (**(code **)(puVar2[3] + 8))(puVar2,(char)in_r3[0x57]);
    if (in_r3[0x57] == 0) {
      return 0;
    }
  }
  else {
    if (uVar5 == 0x169) {
      uVar5 = in_r3[0x59];
      (**(code **)(*(int *)(uVar5 + 0xc) + 0xc))(uVar5);
      aod_alarm_cb(uVar5);
      return 0;
    }
    if (uVar5 != 0x167) {
      if ((uVar5 & 0xffff) != 1) {
        return 7;
      }
      uVar5 = (uint)(ushort)in_r3[0xf];
      uVar3 = in_r3[0x11];
      if (uVar5 == 0) {
        return 0;
      }
      iVar7 = 0;
      puVar2 = in_r3 + 0x13;
      do {
        bVar1 = *(byte *)((int)puVar2 + 10);
        while (bVar1 < 0x20) {
          uStack_44 = *puVar2;
          uStack_40 = puVar2[1];
          uStack_3c = puVar2[2];
          auStack_38[0] = (undefined1)puVar2[3];
          func_0x0c4c8db0(auStack_38,(int)puVar2 + 0xd,bVar1);
          (**(code **)(*(int *)(uVar3 + 0xc) + 4))(uVar3,&uStack_44);
          uVar5 = (uint)(ushort)in_r3[0xf];
          iVar7 = iVar7 + 1;
          if ((int)uVar5 <= iVar7) {
            return 0;
          }
          bVar1 = *(byte *)((int)puVar2 + 0x36);
          puVar2 = puVar2 + 0xb;
        }
        iVar7 = iVar7 + 1;
        puVar2 = puVar2 + 0xb;
      } while (iVar7 < (int)uVar5);
      return 0;
    }
    bVar1 = *(byte *)((int)in_r3 + 0x4e);
    uVar6 = in_r3[0xf];
    puVar2 = (uint *)report_screen_on_count_power_event(bVar1 + 0xd);
    uVar3 = in_r3[0x12];
    uVar4 = in_r3[0x13];
    uVar5 = in_r3[0x14];
    *puVar2 = in_r3[0x11];
    puVar2[1] = uVar3;
    puVar2[2] = uVar4;
    *(char *)(puVar2 + 3) = (char)uVar5;
    func_0x0c4c8db0(puVar2 + 3,(int)in_r3 + 0x51,(uint)bVar1);
    (**(code **)(*(int *)(uVar6 + 0xc) + 4))(uVar6,puVar2);
  }
  aod_alarm_cb(puVar2);
  return 0;
}


