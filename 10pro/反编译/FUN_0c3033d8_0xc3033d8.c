// FUN_0c3033d8 @ 0xc3033d8  (thumb)

uint FUN_0c3033d8(int param_1,undefined1 *param_2,int param_3)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  ushort uVar6;
  ushort uVar7;
  undefined1 *puVar8;
  ushort uStack_2a;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 *puStack_1c;
  
  switch(*param_2) {
  case 2:
    uStack_2a = (ushort)(((uint)*(ushort *)(param_2 + 1) << 0x14) >> 0x14);
    param_3 = param_3 + -9;
    iStack_28 = 0;
    uStack_24 = 0;
    iStack_20 = 0;
    puStack_1c = (undefined1 *)0x0;
    puVar8 = param_2 + 9;
    iVar4 = FUN_0c2e935c(iRam201047a8,&UNK_0c3c2f89,&uStack_2a);
    if (iVar4 != 0) {
      iStack_28 = iVar4;
      iStack_20 = param_3;
      puStack_1c = puVar8;
      if ((param_2[2] & 0x30) == 0x10) {
        uVar7 = *(ushort *)(iVar4 + 10);
        uVar6 = *(ushort *)(iVar4 + 0xc);
        uStack_24 = *(undefined4 *)(iVar4 + 10);
        if (param_1 == 0) goto code_r0x0c30349a;
      }
      else {
        uVar7 = *(ushort *)(param_2 + 7);
        if (param_1 == 0) {
          uStack_24 = CONCAT22(uVar7,(undefined2)uStack_24);
          *(ushort *)(iVar4 + 0xc) = uVar7;
          uVar6 = uVar7;
code_r0x0c30349a:
          if ((uVar6 & 0xfffb) == 1) {
            uVar3 = FUN_0c303054(iVar4,0,&iStack_28);
            return uVar3;
          }
          iVar4 = FUN_0c2e935c(*(undefined4 *)(iVar4 + 0x10),&UNK_0c3c3019);
          if (iVar4 == 0) {
            return 0;
          }
          return 1;
        }
        uStack_24 = CONCAT22(uStack_24._2_2_,uVar7);
        *(ushort *)(iVar4 + 10) = uVar7;
      }
      if ((uVar7 & 0xfffb) == 1) {
        uVar3 = FUN_0c303054(iVar4,param_1,&iStack_28);
        return uVar3;
      }
      iVar4 = FUN_0c2e935c(*(undefined4 *)(iVar4 + 0x10),&UNK_0c3c339d);
      if (iVar4 == 0) {
        return 0;
      }
      return 1;
    }
    iVar4 = FUN_0c3042a4(3);
    if (iVar4 != 0) {
      FUN_0c130d20(3,0x2cb575c8);
    }
  case 3:
  case 5:
    uVar3 = 1;
    break;
  case 4:
    cVar1 = param_2[1];
    if (cVar1 == '\x05') {
      if (param_2[3] == '\0') {
        iStack_28 = CONCAT22(iStack_28._2_2_,*(undefined2 *)(param_2 + 4));
        iVar4 = FUN_0c2e935c(iRam201047a8,&UNK_0c3c2f89,&iStack_28);
        if (iVar4 == 0) {
          iVar4 = FUN_0c3042a4(3,0);
          if (iVar4 != 0) {
            FUN_0c130d20(3,0x2cb576d4);
          }
        }
        else {
          getnameinfo(iRam201047a8);
        }
      }
    }
    else {
      if (cVar1 == '\x13') {
        return (uint)(iRam201047a0 << 0x1b) >> 0x1f;
      }
      if ((cVar1 == '\x03') && (param_2[3] == '\0')) {
        iStack_28 = CONCAT22(iStack_28._2_2_,*(undefined2 *)(param_2 + 4));
        if (iRam201047a8 == 0) {
          iVar4 = FUN_0c3042a4(3);
          if (iVar4 != 0) {
            FUN_0c130d20(3,0x2cb57610);
          }
        }
        else {
          iVar4 = FUN_0c2e935c(iRam201047a8,&UNK_0c3c2f89,&iStack_28);
          if (iVar4 == 0) {
            uVar2 = (undefined2)iStack_28;
            puVar5 = (undefined2 *)screen_init(0x18);
            if (puVar5 != (undefined2 *)0x0) {
              *puVar5 = uVar2;
              iVar4 = Failed(&UNK_0c3c2ff9);
              *(int *)(puVar5 + 8) = iVar4;
              if (iVar4 != 0) {
                FUN_0c2e9268(iRam201047a8,puVar5);
                goto LAB_0c30341c;
              }
              aod_alarm_cb(puVar5);
            }
            iVar4 = FUN_0c3042a4(3);
            if (iVar4 != 0) {
              FUN_0c130d20(3,0x2cb57698);
            }
          }
          else {
            iVar4 = FUN_0c3042a4(3);
            if (iVar4 != 0) {
              FUN_0c130d20(3,0x2cb57650);
            }
          }
        }
      }
    }
  default:
LAB_0c30341c:
    uVar3 = 0;
  }
  return uVar3;
}


