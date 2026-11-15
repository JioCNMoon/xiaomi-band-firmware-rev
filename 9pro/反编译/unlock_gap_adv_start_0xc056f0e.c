// unlock_gap_adv_start @ 0xc056f0e  (thumb)

undefined4
unlock_gap_adv_start(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  ushort *puVar11;
  ushort *puVar12;
  ushort uVar13;
  
  cVar10 = '\x03';
  uRam200b56b4 = (undefined1)param_4;
  uRam200b571e = (undefined2)param_4;
  uRam20097bad = 3;
  uRam200b56b5 = uRam200b56b4;
  uRam200b56bf = uRam200b56b4;
  uRam200b56c0 = uRam200b56b4;
  uRam200b56c1 = uRam200b56b4;
  uRam200b56c4 = param_4;
  uRam200b56cc = param_4;
  uRam200b56d0 = param_4;
  do {
    iVar2 = bluelet_rfcomm_disconnect(0x36);
    if (iVar2 == 0xaa55) {
      uVar3 = bluelet_rfcomm_disconnect(0x1ec);
      uVar8 = ~uVar3 & 0xffff;
      gattc_discovery_start(0x1ec,uVar8);
      uVar3 = bluelet_rfcomm_disconnect(0x1ec);
      if (uVar8 == uVar3) {
        gattc_discovery_start(0x1ec,~uVar8 & 0xffff);
        gattc_discovery_start(0x508,0x7fff);
        if (param_1 == (int *)0x0) goto LAB_0c056f8c;
        if (*param_1 == 0) {
          iVar2 = 0;
        }
        else {
          uVar1 = *(ushort *)(param_1 + 1);
          if (uVar1 == 0) {
            iVar2 = 0;
          }
          else {
            uVar13 = 0;
            iVar2 = 0;
            puVar11 = (ushort *)(*param_1 + 2);
            do {
              uVar3 = (uint)puVar11[-1];
              uVar8 = (uint)*puVar11;
              if ((puVar11[-1] & 0xf000) == 0) {
                gattc_discovery_start(uVar3,uVar8);
                uVar3 = bluelet_rfcomm_disconnect(puVar11[-1]);
                if (*puVar11 != uVar3) {
                  iVar2 = -4;
                }
              }
              else {
                if (uVar3 < 0x3000) {
                  if ((uVar3 == 0x1000) || (cRam200b555c != '\0')) {
                    iVar5 = 0;
                    puVar12 = (ushort *)0x2c5de850;
                    do {
                      if (((*puVar12 <= uVar3) && (uVar3 < puVar12[1])) &&
                         (*(code **)(puVar12 + 2) != (code *)0x0)) {
                        (**(code **)(puVar12 + 2))(uVar3,uVar8);
                      }
                      iVar5 = iVar5 + 1;
                      puVar12 = puVar12 + 4;
                    } while (iVar5 != 7);
                    if (uVar3 == 0x1000) {
                      func_0x0c478626(0x200b555c,0,8);
                      if (pcRam200b48ac != (code *)0x0) {
                        (*pcRam200b48ac)();
                      }
                      cRam200b555c = '\x01';
                      uRam200b56c0 = 0;
                      uRam200b56c4 = 0;
                    }
                  }
                }
                else if (uVar3 < 0xff00) {
                  iVar5 = ((uVar3 - 0x3000) / 0x300) * 0x300;
                  if (((iVar5 + 0x30c0U <= uVar3) && (uVar3 < iVar5 + 0x3300U)) &&
                     (pcRam200b48dc != (code *)0x0)) {
                    (*pcRam200b48dc)(uVar3,uVar8);
                  }
                }
                else if (uVar3 == 0xffff) {
                  if (cRam200b555c == '\x01') {
                    cRam200b555c = '\0';
                  }
                  if (pcRam200b48b0 != (code *)0x0) {
                    (*pcRam200b48b0)();
                  }
                }
                uVar9 = uVar3 - 0x2000;
                if (((uVar9 & 0xffff) < 0x880) &&
                   ((uVar9 * -0xf0f0f0f >> 1 | uVar3 * -0x80000000) < 0x7878788)) {
                  if (uVar8 != 0) {
                    uVar8 = 1 << (uVar9 / 0x22 & 0xff);
                  }
                }
                else {
                  uVar8 = 0;
                }
                uRam200b5560 = uRam200b5560 | uVar8;
              }
              uVar13 = uVar13 + 1;
              puVar11 = puVar11 + 2;
            } while (uVar13 < uVar1);
          }
        }
        iVar5 = bluelet_rfcomm_disconnect(0x724);
        if ((uint)(iVar5 << 0x18) >> 0x1d == 1) {
          sVar6 = 0x10a;
          do {
            sVar7 = sVar6 + 0x1c;
            gattc_slave_device_init(sVar6,4,5,0);
            sVar6 = sVar7;
          } while (sVar7 != 0x1ea);
        }
        if (iVar2 == 0) {
LAB_0c056f8c:
          gattc_discovery_start(0x700,0x20);
          gattc_discovery_start(0x700,0x30);
          do {
            iVar2 = bluelet_rfcomm_disconnect(0x718);
          } while (-1 < iVar2 << 0x1f);
          uRam200b48a6 = bluelet_rfcomm_disconnect(0x712);
          if (pcRam200b48bc != (code *)0x0) {
            (*pcRam200b48bc)();
          }
          uVar1 = bluelet_rfcomm_disconnect(0x72);
          gattc_discovery_start(0x72,uVar1 | 0x11);
          uVar4 = 0;
          uRam200b56bf = 1;
        }
        else {
LAB_0c056fe4:
          uVar4 = 0xfffffffc;
        }
        return uVar4;
      }
    }
    cVar10 = cVar10 + -1;
    if (cVar10 == '\0') goto LAB_0c056fe4;
  } while( true );
}


