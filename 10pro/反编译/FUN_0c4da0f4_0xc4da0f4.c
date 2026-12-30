// FUN_0c4da0f4 @ 0xc4da0f4  (thumb)

undefined4 FUN_0c4da0f4(int param_1,short *param_2)

{
  int iVar1;
  char *pcVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint auStack_44 [5];
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (param_2 == (short *)0x0) {
    FUN_0c130d20(3,0x2cbb9164,0x2cb7aa24,0x2cd29eb8);
    return 0xffffffff;
  }
  puVar6 = *(uint **)(param_2 + 6);
  uVar4 = *puVar6;
  if (2 < (uVar4 & 0xffff) - 1) {
    if ((uVar4 & 0xffff) < 0x79) {
      if (*param_2 != 0x78) {
        FUN_0c130d20(3,0x2cbb9184,0x2cb7aa24,0x2cd29e9c);
        return 0xffffffff;
      }
      iVar7 = *(int *)(*(int *)(param_2 + 4) + 0x10);
      if (iVar7 == 0) {
        FUN_0c130d20(3,0x2cbb919c,0x2cb7aa24,0x2cd29e84);
      }
      else {
        switch(puVar6[1]) {
        case 2:
          FUN_0c4d9bf0(param_1,puVar6);
          break;
        case 5:
        case 6:
        case 7:
          uVar4 = CURLOPT_NETRC(uVar4 & 0xffff,iVar7);
          if (359999 < uVar4) {
            uVar4 = 360000;
          }
          FUN_0c9a40c8(param_1,uVar4);
          break;
        case 0xb:
          FUN_0c4d88b8(param_1,iVar7,0xb);
          break;
        case 0xc:
          FUN_0c4d88b8(param_1,iVar7,0xc);
          break;
        case 0xd:
          FUN_0c4d88b8(param_1,iVar7,0xd);
          break;
        case 0xe:
          if (*(byte *)(iVar7 + 0x11) < *(byte *)(iVar7 + 0x10)) {
            bVar3 = *(byte *)(iVar7 + 0xf);
            if (4 < bVar3) {
              bVar3 = 5;
            }
            FUN_0c513944(param_1,bVar3);
          }
          break;
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x16:
        case 0x1e:
          func_0x0c4c8980(auStack_44,0,0x2c);
          CURLOPT_NETRC_FILE(*puVar6 & 0xffff,iVar7,auStack_44);
          FUN_0c512650(param_1,auStack_44);
          switch(puVar6[1]) {
          case 0x10:
          case 0x13:
            uVar4 = *puVar6;
            iVar7 = iStack_2c;
            if (iStack_2c == 0) {
              iVar7 = iStack_30;
            }
            iVar1 = FUN_0c5129bc(param_1);
            if (iVar1 != 0) {
              pcVar2 = (char *)func_0x0c4c7bb0();
              if (((uVar4 & 0xffff) == 5) || ((uVar4 & 0xffff) == 0x1e)) {
                iVar5 = *(int *)(param_1 + 0x18);
                if ((iVar5 == 0) || (iStack_28 != iVar5)) {
                  FUN_0c130d20(6,0x2cbb91b0,0x2cb7aa24,0x2cd29e68,iVar5,iStack_28);
                  func_0x0c4c9490(iVar1,iVar7);
                  *(int *)(param_1 + 0x18) = iStack_28;
                }
              }
              else if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
                func_0x0c4c9490(iVar1,iVar7);
              }
            }
            break;
          case 0x11:
          case 0x1e:
            FUN_0c512740(param_1,iStack_2c);
            break;
          default:
            FUN_0c512740(param_1,iStack_2c);
            if (iStack_30 != 0) {
              FUN_0c512838(param_1);
              iVar7 = FUN_0c5129bc(param_1);
              if (iVar7 != 0) {
                func_0x0c4c8a70(iVar7,0x999999,0);
              }
            }
            break;
          case 0x16:
            FUN_0c512740(param_1,iStack_30);
            FUN_0c512838(param_1,iStack_2c);
          }
          break;
        case 0x1a:
          auStack_44[0] = CURLOPT_NETRC(uVar4 & 0xffff,iVar7);
          FUN_0c512bf0(auStack_44[0],param_1);
          break;
        case 0x1d:
          FUN_0c514cfc(param_1,iVar7,uRam20114b69);
          break;
        case 0x20:
          auStack_44[0] = CURLOPT_NETRC(uVar4 & 0xffff,iVar7);
          FUN_0c4df3a4(param_1,auStack_44[0] & 0xff);
          break;
        case 0x21:
          FUN_0c4df524(param_1,*(undefined1 *)(iVar7 + 0xe));
          break;
        case 0x22:
          uVar4 = CURLOPT_NETRC(uVar4 & 0xffff,iVar7);
          auStack_44[0] = uVar4;
          FUN_0c9a40c8(param_1,uVar4);
          if (uVar4 == 1) {
            FUN_0c9b6e6c();
          }
          break;
        case 0x23:
          auStack_44[0] = CURLOPT_NETRC(uVar4 & 0xffff,iVar7);
          FUN_0c4df634(param_1,auStack_44[0] & 0xffff);
        }
      }
      if ((iRam20114be0 != 0) && (iVar7 = func_0x0c4c81c0(iRam20114be0,1), iVar7 != 0)) {
        FUN_0c130d20(6,0x2cbb91d0,0x2cb7aa24,0x2cd29e04);
        func_0x0c4c91b0(iRam20114be0,1);
      }
    }
    else if (*(int *)(param_2 + 4) == 0) {
      FUN_0c130d20(3,0x2cbb9164,0x2cb7aa24,0x2cd29e54);
      return 0xffffffff;
    }
    return 0;
  }
  return 0xfffffffe;
}


