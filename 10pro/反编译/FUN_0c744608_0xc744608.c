// FUN_0c744608 @ 0xc744608  (thumb)

void FUN_0c744608(int *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (((((int)((uint)*(ushort *)((int)param_1 + 0x5e) << 0x1e) < 0) || ((char)param_1[0x18] != '\0')
       ) || ((*(ushort *)((int)param_1 + 0x5e) & 0x101) != 0)) || (*param_1 == 0)) {
LAB_0c74461c:
    uVar8 = *(ushort *)((int)param_1 + 0x5a) &
            ((short)param_1[0x14] + *(ushort *)((int)param_1 + 0x5a) + 1) -
            *(short *)((int)param_1 + 0x56);
    if (uVar8 != 0) {
      uVar10 = FUN_0c67ddd8(uVar8);
      uVar1 = *(ushort *)(param_1 + 0xd);
      uVar11 = FUN_0c67ddd8(uVar1);
      uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xcccccccd,0x3feccccc);
      iVar2 = FUN_0c67e3b8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                           (int)((ulonglong)uVar11 >> 0x20));
      if ((iVar2 == 0) || (uVar8 == 1)) {
        if (-1 < param_2 << 0x18) {
          if (-1 < param_2 << 0x19) {
            return;
          }
          if ((param_1[4] != 0) && (uVar1 >> 1 <= uVar8)) {
            return;
          }
          piVar4 = (int *)ctrl_data_init(4);
          *piVar4 = (int)param_1;
          iVar2 = FUN_0c72b410(param_1[4],uRam2013bdbc,*(undefined2 *)((int)param_1 + 0x3e),2,
                               &UNK_0c8047e9,piVar4,0x2cb5a410,2);
          param_1[4] = iVar2;
          return;
        }
        FUN_0c7440b4(param_1,0,*(ushort *)((int)param_1 + 0x5e) & 2);
        uVar1 = *(ushort *)(param_1 + 0x11);
        uVar7 = (uint)*(ushort *)((int)param_1 + 0x3e);
        if (-1 < param_2 << 0x1a) {
          return;
        }
        uVar9 = (uVar7 * *(ushort *)(param_1 + 0xd)) / (uint)(ushort)(uVar8 * 0x140) + uVar7;
      }
      else {
        FUN_0c7440b4(param_1,0,*(ushort *)((int)param_1 + 0x5e) & 2);
        uVar7 = (uint)*(ushort *)((int)param_1 + 0x3e);
        uVar1 = *(ushort *)(param_1 + 0x11);
        uVar9 = ((ushort)(uVar8 * 5) * uVar7) /
                ((uint)(ushort)(uVar8 * 5) + (uint)*(ushort *)(param_1 + 0xd));
      }
      uVar9 = uVar9 & 0xffff;
      uVar5 = (uint)uVar1;
      uVar3 = (uVar1 >> 1) + uVar5 & 0xffff;
      if ((uVar7 <= uVar3) && (uVar3 <= uVar9)) {
        uVar9 = uVar3;
      }
      uVar3 = uVar5 - (uVar1 >> 1) & 0xffff;
      if ((uVar3 <= uVar7) && (uVar9 < uVar3)) {
        uVar9 = uVar3;
      }
      uVar7 = uVar9;
      if (uVar9 < 0x32) {
        uVar7 = 0x32;
      }
      *(short *)(param_1 + 0x11) = (short)((int)(uVar9 + uVar5) >> 1);
      *(short *)((int)param_1 + 0x3e) = (short)uVar7;
    }
  }
  else {
    uVar8 = *(ushort *)(param_1 + 0x16);
    iVar2 = 0;
    do {
      if (*(ushort *)((int)param_1 + 0x36) <= uVar8) {
        if (iVar2 == 0) goto LAB_0c74461c;
        break;
      }
      iVar2 = FUN_0c7440b4(param_1,*(undefined2 *)((int)param_1 + 0x4a),4);
      if (iVar2 == 0) goto LAB_0c74461c;
      uVar8 = (short)param_1[0x16] + 1;
      *(ushort *)(param_1 + 0x16) = uVar8;
    } while (*param_1 != 0);
    if (param_1[3] == 0) {
      piVar4 = (int *)ctrl_data_init(4);
      *piVar4 = (int)param_1;
      sVar6 = *(short *)((int)param_1 + 0x42);
      if (((sVar6 != 99) && (*param_1 != 0)) &&
         (*(ushort *)(param_1 + 0x16) < *(ushort *)((int)param_1 + 0x36))) {
        sVar6 = (short)param_1[0x10];
      }
      *(short *)((int)param_1 + 0x3a) = sVar6;
      iVar2 = FUN_0c72b410(param_1[2],uRam2013bdbc,sVar6,0,&UNK_0c8047e9,piVar4,0x2cc80ca8,0);
      param_1[2] = iVar2;
    }
  }
  return;
}


