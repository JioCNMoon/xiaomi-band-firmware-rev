// FUN_0c360af0 @ 0xc360af0  (thumb)

void FUN_0c360af0(int param_1,int param_2)

{
  uint *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  
  uVar9 = (uint)*(ushort *)(param_1 + 0x47c);
  iVar6 = async_complete_screen_state_change(uVar9,10);
  if (iVar6 != 0) {
    func_0x0c4c8980(param_1 + 0x78,0,0x100);
    func_0x0c4c8980(param_1 + 0x278,0,0x100);
    if (param_2 != 0) {
      uVar4 = *(ushort *)(param_1 + 0x47a);
      iVar11 = 0;
      do {
        sVar5 = (short)param_2 - (short)iVar11;
        iVar12 = (int)sVar5;
        if (iVar12 < (int)(uint)uVar4) {
          uVar9 = (int)(short)(ushort)*(byte *)(param_1 + 0x482) * (int)sVar5;
        }
        else {
          iVar12 = (int)(short)uVar4;
        }
        func_0x0c4c8980(iVar6,0);
        iVar7 = (**(code **)(*(int *)(param_1 + 4) + 0xc))(uRam20109174,0x66,uVar9,iVar6);
        if (iVar7 < 0) {
          aod_alarm_cb(iVar6);
          FUN_0c130d20(3,0x2cb7105c,iVar7);
          return;
        }
        if (*(byte *)(param_1 + 0x480) < 2) {
          if (0 < iVar12) {
            uVar9 = 0;
            puVar8 = (uint *)(param_1 + (iVar11 + 0x1d) * 4);
            do {
              uVar10 = (uint)CONCAT11(*(undefined1 *)(iVar6 + uVar9),
                                      *(undefined1 *)(iVar6 + uVar9 + 1));
              puVar8 = puVar8 + 1;
              *puVar8 = uVar10;
              if ((*(char *)(param_1 + 0x48d) == -0x20) && (*(ushort *)(param_1 + 0x62) < uVar10)) {
                *puVar8 = (uint)*(ushort *)(param_1 + 0x62);
              }
              uVar9 = *(byte *)(param_1 + 0x482) + uVar9 & 0xffff;
            } while (puVar8 != (uint *)(param_1 + 0x74 + (iVar12 + iVar11) * 4));
          }
LAB_0c360bca:
          uVar4 = *(ushort *)(param_1 + 0x47a);
        }
        else {
          if (*(byte *)(param_1 + 0x480) != 2) {
            FUN_0c130d20(3,0x2cb71078);
            goto LAB_0c360bca;
          }
          if (iVar12 < 1) goto LAB_0c360bca;
          uVar9 = 0;
          puVar8 = (uint *)(param_1 + (iVar11 + 0x1d) * 4);
          do {
            iVar7 = iVar6 + uVar9;
            uVar3 = *(undefined1 *)(iVar7 + 2);
            uVar2 = *(undefined1 *)(iVar7 + 3);
            puVar1 = puVar8 + 1;
            *puVar1 = (uint)CONCAT11(*(undefined1 *)(iVar6 + uVar9),*(undefined1 *)(iVar7 + 1));
            puVar8[0x81] = (uint)CONCAT11(uVar3,uVar2);
            uVar9 = uVar9 + *(byte *)(param_1 + 0x482) & 0xffff;
            puVar8 = puVar1;
          } while (puVar1 != (uint *)(param_1 + 0x74 + (iVar12 + iVar11) * 4));
          uVar4 = *(ushort *)(param_1 + 0x47a);
        }
        iVar11 = (int)(short)((short)iVar11 + uVar4);
        if (param_2 <= iVar11) break;
        uVar9 = (uint)*(ushort *)(param_1 + 0x47c);
      } while( true );
    }
    *(short *)(param_1 + 0x484) = (short)param_2;
    aod_alarm_cb(iVar6);
  }
  return;
}


