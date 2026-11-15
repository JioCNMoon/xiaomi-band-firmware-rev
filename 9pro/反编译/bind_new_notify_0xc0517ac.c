// bind_new_notify @ 0xc0517ac  (thumb)

void bind_new_notify(int param_1)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = 0;
  *(undefined1 *)(param_1 + 0x1078) = 0;
  *(undefined1 *)(param_1 + 0x1076) = 0;
  iVar6 = param_1;
  do {
    if (*(char *)(iVar6 + 0x36) == '\0') {
      if (*(char *)(iVar6 + 0x35) == '\0') {
        if (*(char *)(iVar6 + 0x37) != '\0') goto LAB_0c0518c6;
      }
      else {
        if (*(char *)(iVar6 + 0x37) == '\0') goto LAB_0c0517ec;
LAB_0c0518c6:
        gattc_service_discovery_timeout_callback(param_1,uVar7 & 0xff);
        *(undefined1 *)(iVar6 + 0x38) = 0;
        *(undefined1 *)(iVar6 + 0x37) = 0;
        *(undefined1 *)(iVar6 + 0x35) = 0;
      }
    }
    else {
      gattc_service_discovery_timeout_callback(param_1,uVar7 & 0xff);
      *(undefined1 *)(iVar6 + 0x38) = 1;
      func_0x0c06b0e8(1,0x2c5dc0b0,uVar7);
LAB_0c0517ec:
      *(undefined1 *)(iVar6 + 0x37) = 0;
      *(undefined1 *)(iVar6 + 0x36) = 0;
      *(undefined1 *)(iVar6 + 0x35) = 1;
      *(char *)(param_1 + 0x1076) = *(char *)(param_1 + 0x1076) + '\x01';
    }
    uVar7 = uVar7 + 1;
    iVar6 = iVar6 + 0x3c;
    if (uVar7 == 4) {
      uVar7 = 0xffffffff;
      puVar5 = (uint *)(param_1 + 0x1054);
      iVar6 = param_1;
      do {
        uVar3 = *(uint *)(iVar6 + 0x28);
        if ((*(char *)(iVar6 + 0x35) != '\0') && (uVar3 <= uVar7)) {
          uVar7 = uVar3;
        }
        puVar5 = puVar5 + 1;
        *puVar5 = uVar3;
        iVar6 = iVar6 + 0x3c;
      } while (puVar5 != (uint *)(param_1 + 0x1064));
      if ((*(uint *)(param_1 + 0x1054) != uVar7) && (uVar7 != 0xffffffff)) {
        *(uint *)(param_1 + 0x1054) = uVar7;
        if (((uint)(0.0 < 1e+06 / (float)uVar7) * (int)(1e+06 / (float)uVar7) & 0xffff) == 0) {
          func_0x0c06b0e8(3,0x2c5dc0c1,0x2c5dce67,0x2c5dd042,0,uVar7);
        }
        else {
          app_gap_set_remote_name();
        }
      }
      bVar1 = *(byte *)(param_1 + 0x1076);
      if (bVar1 == 0) {
        if (*(short *)(param_1 + 0x1070) == 0) {
          func_0x0c481da0(param_1 + 0x128);
        }
        else {
          piVar4 = *(int **)(*(int *)(param_1 + 0x148) + 0x18);
          (**(code **)(*piVar4 + 4))(piVar4,*(undefined1 *)(*(int *)(param_1 + 0x148) + 4),2);
        }
        start_state_handle_event(2,1);
        func_0x0c06b0e8(1,0x2c5dc0e1);
      }
      else {
        uVar3 = 0xffffffff;
        iVar6 = param_1;
        do {
          if ((*(char *)(iVar6 + 0x35) != '\0') && (*(uint *)(iVar6 + 0x2c) <= uVar3)) {
            uVar3 = *(uint *)(iVar6 + 0x2c);
          }
          iVar6 = iVar6 + 0x3c;
        } while (param_1 + 0xf0 != iVar6);
        if ((uVar3 == 0xffffffff) || (*(uint *)(param_1 + 0x1050) = uVar3, uVar3 == 0)) {
          sVar2 = 0;
        }
        else {
          sVar2 = (short)(uVar3 / *(uint *)(param_1 + 0x1054)) * (ushort)bVar1;
        }
        *(short *)(param_1 + 0x1070) = sVar2;
        *(uint *)(param_1 + 0x1054) = uVar7;
        func_0x0c4802a4(sVar2,bVar1);
      }
      return;
    }
  } while( true );
}


