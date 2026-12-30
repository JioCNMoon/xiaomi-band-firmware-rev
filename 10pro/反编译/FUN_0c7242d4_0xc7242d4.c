// FUN_0c7242d4 @ 0xc7242d4  (thumb)

void FUN_0c7242d4(uint param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined1 auStack_1dc [12];
  uint uStack_1d0;
  int iStack_1cc;
  undefined1 auStack_1c8 [32];
  undefined2 auStack_1a8 [4];
  undefined1 uStack_1a0;
  undefined1 uStack_19f;
  undefined1 uStack_19e;
  undefined4 auStack_160 [2];
  undefined1 auStack_158 [288];
  uint uStack_38;
  undefined1 auStack_29 [13];
  undefined1 *puStack_1c;
  
  uVar5 = FUN_0c717fd0();
  iVar3 = miwear_capture_service();
  if ((iVar3 != 1) && (iVar3 = FUN_0c714904(), iVar3 != 1)) {
    uVar4 = FUN_0c714708(0x2cc22224);
    if (3 < uVar4) {
      FUN_0c6427d0(0x2cc29950);
    }
    func_0x0c4c8980(auStack_160,0,0x150);
    func_0x0c4c8980(auStack_1a8,0,0x48);
    if (param_1 != 5) {
      param_2 = 0;
    }
    auStack_1a8[0] = 2;
    uStack_19f = param_1 == 5;
    auStack_160[0] = 0x140212;
    uStack_1a0 = (undefined1)param_1;
    uStack_19e = (undefined1)param_2;
    func_0x0c4c8db0(auStack_158,auStack_1a8,0x48);
    func_0x0c4c8980(auStack_1c8,0);
    FUN_0c70f540(auStack_1dc,auStack_1c8);
    iVar3 = FUN_0c70fc74(auStack_1dc,0x2cd9a76c,auStack_160);
    if (iVar3 == 0) {
      iVar3 = FUN_0c714708(0x2cc22224);
      if (iVar3 != 0) {
        if (iStack_1cc == 0) {
          iStack_1cc = 0x2cb77080;
        }
        FUN_0c6427d0(0x2cc29978,iStack_1cc);
      }
    }
    else {
      if (uStack_1d0 != 0) {
        uVar4 = FUN_0c714708(0x2cc22224);
        if (4 < uVar4) {
          FUN_0c6427d0(0x2cc299c8,uStack_1d0);
        }
        FUN_0c718698(uVar5,auStack_1c8,uStack_1d0 & 0xffff,0,0);
        return;
      }
      iVar3 = FUN_0c714708(0x2cc22224);
      if (iVar3 != 0) {
        FUN_0c6427d0(0x2cc29998);
      }
    }
    return;
  }
  uVar4 = FUN_0c714708(0x2cc22224);
  if (3 < uVar4) {
    FUN_0c6427d0(0x2cc298e8);
  }
  iVar3 = FUN_0c717e94(uVar5);
  if (iVar3 == 0) {
    iVar3 = FUN_0c714708(0x2cc22224);
    if (iVar3 == 0) {
      return;
    }
    uVar5 = 0x2cc2990c;
  }
  else {
    iVar3 = *(int *)(iVar3 + 0x278);
    if (iVar3 != 0) {
      uVar4 = FUN_0c714708(0x2cc28970);
      if (2 < uVar4) {
        FUN_0c6427d0(0x2cc294dc,param_1);
      }
      switch(param_1) {
      case 0:
        auStack_29[0] = 0;
        break;
      case 1:
      case 2:
        uStack_38 = 1;
        auStack_29[0] = 1;
        FUN_0c642a68(*(undefined2 *)(iVar3 + 0x10),*(undefined2 *)(iVar3 + 0x12),auStack_29);
        return;
      case 3:
        auStack_29[0] = 4;
        break;
      case 4:
        auStack_29[0] = 3;
        break;
      case 5:
        pbVar6 = (byte *)0x2cd9eee4;
        if (param_2 < *(byte *)(iVar3 + 0x16)) {
          param_1 = 6;
        }
        do {
          pbVar7 = pbVar6 + 1;
          if (*pbVar6 == param_1) {
            uVar8 = (uint)*(byte *)(iVar3 + 0x16);
            uVar4 = FUN_0c714708(0x2cc28970);
            if (3 < uVar4) {
              FUN_0c6427d0(0x2cc29574,param_2,uVar8);
            }
            if (param_2 == uVar8) {
              uVar4 = FUN_0c714708(0x2cc28970);
              if (3 < uVar4) {
                FUN_0c6427d0(0x2cc295c0);
              }
            }
            else {
              if (uVar8 < param_2) {
                uVar4 = param_2 - uVar8 & 0xff;
                auStack_29[0] = 5;
                uVar9 = FUN_0c67ddd8(uVar4);
                _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40190000)
                ;
                bVar1 = FUN_0c67e45c();
                uVar8 = (uint)bVar1;
LAB_0c723cd0:
                if (param_2 == 100) goto LAB_0c723d30;
                if (uVar8 == 0) {
                  uVar8 = 1;
                }
              }
              else {
                uVar4 = uVar8 - param_2 & 0xff;
                auStack_29[0] = 6;
                uVar9 = FUN_0c67ddd8(uVar4);
                _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40190000)
                ;
                bVar1 = FUN_0c67e45c();
                uVar8 = (uint)bVar1;
                if (param_2 != 0) goto LAB_0c723cd0;
LAB_0c723d30:
                uVar8 = uVar8 + 1 & 0xff;
              }
              uVar2 = FUN_0c714708(0x2cc28970);
              if (3 < uVar2) {
                FUN_0c6427d0(0x2cc295f0,auStack_29[0],uVar4,uVar8);
              }
              uStack_38 = uVar8;
              FUN_0c642a68(*(undefined2 *)(iVar3 + 0x10),*(undefined2 *)(iVar3 + 0x12),auStack_29,1)
              ;
            }
          }
          pbVar6 = pbVar7;
          if (pbVar7 == (byte *)0x2cd9eeea) {
            return;
          }
        } while( true );
      default:
        iVar3 = FUN_0c714708(0x2cc28970);
        if (iVar3 == 0) {
          return;
        }
        uVar5 = 0x2cc29550;
        goto code_r0x0c6427d0;
      }
      uStack_38 = 1;
      FUN_0c642a68(*(undefined2 *)(iVar3 + 0x10),*(undefined2 *)(iVar3 + 0x12),auStack_29);
      return;
    }
    iVar3 = FUN_0c714708(0x2cc22224);
    if (iVar3 == 0) {
      return;
    }
    uVar5 = 0x2cc29930;
  }
code_r0x0c6427d0:
  puStack_1c = &stack0xfffffff4;
  FUN_0c130cf8(6,uVar5);
  return;
}


