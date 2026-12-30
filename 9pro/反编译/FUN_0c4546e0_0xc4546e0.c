// FUN_0c4546e0 @ 0xc4546e0  (thumb)

int FUN_0c4546e0(undefined4 param_1,uint param_2,uint *param_3,uint *param_4)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  int iStack_24;
  
  iVar2 = FUN_0c2feef0(param_1,&iStack_24);
  if (iVar2 == 0) {
    if ((iStack_24 == 0) || (*(int *)(iStack_24 + 4) == 0)) {
      iVar2 = -9;
      goto LAB_0c45475e;
    }
    pcVar5 = *(code **)(*(int *)(iStack_24 + 8) + 0x40);
    if ((pcVar5 == (code *)0x0) ||
       (iVar2 = (*pcVar5)(iStack_24,1,param_2,param_3,param_4), iVar2 == -0x5c)) {
      iVar2 = *(int *)(iStack_24 + 4);
      if (param_2 == 4) {
        if (*param_4 == 4) {
          *param_3 = (int)*(short *)(iVar2 + 0x10);
          *(undefined2 *)(iVar2 + 0x10) = 0;
          return 0;
        }
      }
      else {
        uVar4 = 1 << (param_2 & 0xff);
        if ((uVar4 & 0x8a0) == 0) {
          if ((uVar4 & 0x4400) == 0) {
            if (param_2 != 0xf) goto LAB_0c45473a;
            if (3 < *param_4) {
              uVar4 = (uint)*(byte *)(iStack_24 + 1);
              goto LAB_0c4547ba;
            }
          }
          else if (0xf < *param_4) {
            if (param_2 == 10) {
              uVar1 = *(ushort *)(iVar2 + 0x18);
            }
            else {
              uVar1 = *(ushort *)(iVar2 + 0x1a);
            }
            uVar4 = uVar1 / 10;
            param_3[1] = 0;
            *param_3 = uVar4;
            param_3[2] = ((uint)uVar1 + uVar4 * 0xfff6 & 0xffff) * 100000;
            uVar4 = 0x10;
            goto LAB_0c45479e;
          }
        }
        else if (3 < *param_4) {
          if ((uVar4 & *(uint *)(iVar2 + 0x14)) == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = 1;
          }
LAB_0c4547ba:
          *param_3 = uVar4;
          uVar4 = 4;
LAB_0c45479e:
          *param_4 = uVar4;
          return 0;
        }
      }
      iVar2 = -0x16;
      goto LAB_0c45475e;
    }
    if (iVar2 == -0x19) {
LAB_0c45473a:
      iVar2 = -0x5c;
      goto LAB_0c45475e;
    }
  }
  if (-1 < iVar2) {
    return iVar2;
  }
LAB_0c45475e:
  piVar3 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar3 = -iVar2;
  return -1;
}


