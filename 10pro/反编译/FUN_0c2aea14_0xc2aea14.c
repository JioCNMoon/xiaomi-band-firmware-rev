// FUN_0c2aea14 @ 0xc2aea14  (thumb)

void FUN_0c2aea14(int *param_1,char *param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = *param_1;
  param_4 = param_3 + param_4;
  if (param_3 < 0xe) {
    if (((param_3 < 6) || (*param_2 != 'J')) || (param_2[1] != 'F')) goto LAB_0c2aea2e;
    cVar3 = param_2[2];
LAB_0c2aea56:
    if (((cVar3 != 'X') || (param_2[3] != 'X')) || (param_2[4] != '\0')) goto LAB_0c2aea2e;
    cVar3 = param_2[5];
    if (cVar3 == '\x11') {
      uVar4 = 0x6d;
    }
    else if (cVar3 == '\x13') {
      uVar4 = 0x6e;
    }
    else {
      if (cVar3 != '\x10') {
        *(undefined4 *)(iVar6 + 0x14) = 0x59;
        *(uint *)(*param_1 + 0x18) = (uint)(byte)param_2[5];
        *(int *)(*param_1 + 0x1c) = param_4;
        (**(code **)(*param_1 + 4))(param_1,1);
        return;
      }
      uVar4 = 0x6c;
    }
  }
  else {
    if ((*param_2 == 'J') && (param_2[1] == 'F')) {
      cVar3 = param_2[2];
      if (cVar3 != 'I') goto LAB_0c2aea56;
      if ((param_2[3] == 'F') && (param_2[4] == '\0')) {
        param_1[0x46] = 1;
        uVar5 = (uint)(byte)param_2[5];
        *(char *)(param_1 + 0x47) = param_2[5];
        *(char *)((int)param_1 + 0x11d) = param_2[6];
        *(char *)((int)param_1 + 0x11e) = param_2[7];
        *(ushort *)(param_1 + 0x48) =
             (ushort)((*(ushort *)(param_2 + 8) & 0xff) << 8) | *(ushort *)(param_2 + 8) >> 8;
        *(ushort *)((int)param_1 + 0x122) =
             (ushort)((*(ushort *)(param_2 + 10) & 0xff) << 8) | *(ushort *)(param_2 + 10) >> 8;
        if (uVar5 != 1) {
          *(undefined4 *)(iVar6 + 0x14) = 0x77;
          *(uint *)(*param_1 + 0x18) = (uint)*(byte *)(param_1 + 0x47);
          *(uint *)(*param_1 + 0x1c) = (uint)*(byte *)((int)param_1 + 0x11d);
          (**(code **)(*param_1 + 4))(param_1,0xffffffff);
          uVar5 = (uint)*(byte *)(param_1 + 0x47);
          iVar6 = *param_1;
        }
        *(uint *)(iVar6 + 0x18) = uVar5;
        *(uint *)(iVar6 + 0x1c) = (uint)*(byte *)((int)param_1 + 0x11d);
        *(uint *)(iVar6 + 0x20) = (uint)*(ushort *)(param_1 + 0x48);
        *(uint *)(iVar6 + 0x24) = (uint)*(ushort *)((int)param_1 + 0x122);
        *(uint *)(iVar6 + 0x28) = (uint)*(byte *)((int)param_1 + 0x11e);
        *(undefined4 *)(*param_1 + 0x14) = 0x57;
        (**(code **)(*param_1 + 4))(param_1,1);
        if (param_2[0xc] == '\0' && param_2[0xd] == '\0') {
          bVar2 = 0;
          bVar1 = 0;
        }
        else {
          *(undefined4 *)(*param_1 + 0x14) = 0x5a;
          *(uint *)(*param_1 + 0x18) = (uint)(byte)param_2[0xc];
          *(uint *)(*param_1 + 0x1c) = (uint)(byte)param_2[0xd];
          (**(code **)(*param_1 + 4))(param_1,1);
          bVar1 = param_2[0xc];
          bVar2 = param_2[0xd];
        }
        param_4 = param_4 + -0xe;
        if ((int)(short)(ushort)bVar1 * (int)(short)(ushort)bVar2 * 3 == param_4) {
          return;
        }
        *(undefined4 *)(*param_1 + 0x14) = 0x58;
        goto LAB_0c2aea36;
      }
    }
LAB_0c2aea2e:
    uVar4 = 0x4d;
  }
  *(undefined4 *)(iVar6 + 0x14) = uVar4;
LAB_0c2aea36:
  *(int *)(*param_1 + 0x18) = param_4;
  (**(code **)(*param_1 + 4))(param_1,1);
  return;
}


