// FUN_0c2eeb08 @ 0xc2eeb08  (thumb)

void FUN_0c2eeb08(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c21c114(param_1,&uStack_24);
  if (iVar1 != 0) goto LAB_0c2eeb44;
  if ((param_2 & 0xc) != 0) {
    iVar1 = FUN_0c3042a4(3);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb53174,0x2ccfe9d4,param_2);
    }
    goto LAB_0c2eeb44;
  }
  if (-1 < (int)(param_2 << 0x1f)) {
    if (-1 < (int)(param_2 << 0x1e)) {
      return;
    }
    FUN_0c2ee978(param_3);
    return;
  }
  puVar6 = *(uint **)(param_3 + 0x44);
  iVar1 = Initials(uStack_24,*(int *)(param_3 + 0x40) + (int)puVar6,0x2c4 - *(int *)(param_3 + 0x40)
                   ,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c3042a4(3);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb531a0,0x2ccfe9b8);
    }
    goto LAB_0c2eeb44;
  }
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0c1245bc();
    if (*piVar2 == 4) {
      return;
    }
    piVar2 = (int *)FUN_0c1245bc();
    if (*piVar2 == 0xb) {
      return;
    }
    iVar3 = FUN_0c3042a4(3);
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb531d8,0x2ccfe9b8,iVar1,*puVar4);
    }
    goto LAB_0c2eeb44;
  }
  uVar5 = *(int *)(param_3 + 0x40) + iVar1;
  if (uVar5 < 0x2c4) {
    *(uint *)(param_3 + 0x40) = uVar5;
    return;
  }
  *(undefined4 *)(param_3 + 0x40) = 0;
  uVar5 = *puVar6;
  if (uVar5 < 0x1ffff) {
    if (0x10000 < uVar5) {
LAB_0c2eed34:
      CURLOPT_FTP_USE_PRET(param_1,uStack_24,param_3,puVar6);
      goto LAB_0c2eec20;
    }
    if (0xf7 < uVar5) {
LAB_0c2eec6a:
      iVar1 = FUN_0c3042a4(3);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cb53218,0x2ccfe9b8,*puVar6);
      }
      FUN_0c124180(0x2cb5324c,0xf5,0);
      goto LAB_0c2eec80;
    }
    if (uVar5 < 0xc5) {
      if (uVar5 < 0x72) {
        if (0x4e < uVar5) {
LAB_0c2eec14:
          CURLOPT_PROXY_TLSAUTH_USERNAME(param_1,uStack_24,param_3,puVar6);
          goto LAB_0c2eec20;
        }
        if (uVar5 < 0x41) {
          if (0x16 < uVar5) goto LAB_0c2eed34;
        }
        else if (uVar5 - 0x43 < 4) goto LAB_0c2eed64;
      }
      else if (uVar5 < 0x85) {
        if (0x73 < uVar5) goto LAB_0c2eed4a;
      }
      else if (uVar5 - 0x87 < 0xd) goto LAB_0c2eed8a;
      goto LAB_0c2eec6a;
    }
    switch(uVar5) {
    case 0xc5:
    case 0xc6:
    case 199:
    case 200:
    case 0xc9:
    case 0xca:
    case 0xcb:
    case 0xcc:
    case 0xcd:
    case 0xce:
code_r0x0c2eec4e:
      CURLOPT_HAPROXY_CLIENT_IP(param_1,uStack_24,param_3,puVar6);
      break;
    default:
      goto LAB_0c2eec6a;
    case 0xd8:
    case 0xd9:
    case 0xda:
    case 0xdb:
LAB_0c2eecc6:
      CURLOPT_DISALLOW_USERNAME_IN_URL(param_1,uStack_24,param_3,puVar6);
      break;
    case 0xde:
    case 0xdf:
    case 0xe0:
    case 0xe1:
    case 0xe2:
code_r0x0c2eecb8:
      CURLOPT_ALTSVC(param_1,uStack_24,param_3,puVar6);
      break;
    case 0xe5:
    case 0xe6:
    case 0xe7:
    case 0xe8:
LAB_0c2eecd4:
      CURLOPT_HSTS(param_1,uStack_24,param_3,puVar6);
      break;
    case 0xeb:
    case 0xec:
    case 0xed:
    case 0xee:
    case 0xef:
code_r0x0c2eec9c:
      repeate_reflush(param_1,uStack_24,param_3,puVar6);
      break;
    case 0xf2:
    case 0xf3:
    case 0xf4:
    case 0xf5:
    case 0xf6:
    case 0xf7:
      goto LAB_0c2eec80;
    }
  }
  else {
    if (0x16fffe < uVar5) {
      if (uVar5 < 0x19ffff) {
        if (uVar5 < 0x190001) {
          if (uVar5 < 0x17ffff) {
            if (0x170000 < uVar5) goto code_r0x0c2eec4e;
          }
          else if (uVar5 - 0x180001 < 0xfffe) goto LAB_0c2eecd4;
          goto LAB_0c2eec6a;
        }
LAB_0c2eed4a:
        CURLOPT_SSL_ENABLE_ALPN(param_1,uStack_24,param_3,puVar6);
      }
      else {
        if (0xfffd < uVar5 - 0x1a0001) goto LAB_0c2eec6a;
LAB_0c2eed8a:
        FUN_0c2ed6a0(param_1,uStack_24,param_3,puVar6);
      }
      goto LAB_0c2eec20;
    }
    if (uVar5 < 0x160001) {
      if (uVar5 < 0x4ffff) {
        if (0x40000 < uVar5) goto LAB_0c2eecc6;
        if (uVar5 < 0x2ffff) {
          if (0x20000 < uVar5) goto LAB_0c2eec14;
        }
        else if (uVar5 - 0x30001 < 0xfffe) goto code_r0x0c2eecb8;
      }
      else if (uVar5 < 0x5ffff) {
        if (0x50000 < uVar5) {
LAB_0c2eed64:
          CURLOPT_REDIR_PROTOCOLS_STR(param_1,uStack_24,param_3,puVar6);
          goto LAB_0c2eec20;
        }
      }
      else if (uVar5 - 0x60001 < 0xfffe) goto code_r0x0c2eec9c;
      goto LAB_0c2eec6a;
    }
LAB_0c2eec80:
    render_disturb_starttime_set(param_1,uStack_24,param_3,puVar6);
  }
LAB_0c2eec20:
  iVar1 = FUN_0c2eea54(param_3,puVar6,*puVar6);
  if (iVar1 == 0) {
    return;
  }
LAB_0c2eeb44:
  render_settings_disturb_page(param_3);
  return;
}


