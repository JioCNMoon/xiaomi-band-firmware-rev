// FUN_0c34cd28 @ 0xc34cd28  (thumb)

void FUN_0c34cd28(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int aiStack_1c [2];
  undefined4 uStack_14;
  
  aiStack_1c[0] = param_3;
  switch(*param_4) {
  case 0x17:
    uVar2 = FUN_0c349718(param_3);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x18:
    uVar2 = FUN_0c349728(param_3);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x19:
    uVar2 = FUN_0c349738(param_3);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x1a:
    uVar2 = FUN_0c349748(param_3);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x1b:
    uVar2 = FUN_0c349758(param_3);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x1c:
    uVar2 = FUN_0c349768(param_3);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x1d:
    uVar2 = FUN_0c349788(param_3);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x1e:
    uVar2 = FUN_0c349798(param_3);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x1f:
    uVar2 = FUN_0c3497d0(param_3,param_4[0xf]);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x20:
    uVar2 = FUN_0c3497e4(param_3);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x21:
    uVar2 = FUN_0c3497f4(param_3);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x22:
    FUN_0c349804(param_3,param_4 + 0xf);
    break;
  case 0x23:
    uVar2 = FUN_0c349814(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x24:
    FUN_0c349824(param_3,param_4 + 0xf,0x40);
    break;
  case 0x25:
    uVar2 = FUN_0c349838(param_3,param_4 + 0x10,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x26:
    cVar6 = *(char *)((int)param_4 + 0x3d);
    if (cVar6 != '\0') {
      cVar6 = '\x01';
    }
    uVar2 = FUN_0c34984c(param_3,(char)param_4[0xf],cVar6);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x27:
    uVar2 = FUN_0c349860(param_3);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x28:
    uVar2 = FUN_0c349870(param_3,param_4[0xf]);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x29:
    uVar8 = FUN_0c349880(param_3);
    param_4[3] = uVar8;
    break;
  case 0x2a:
    uVar2 = FUN_0c349890(param_3,(char)param_4[0xf]);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x2b:
    uVar2 = FUN_0c3498a0(param_3);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x2c:
    uVar2 = FUN_0c3498b0(param_3,(char)param_4[0xf],(short)param_4[0x10],
                         *(undefined2 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x2d:
    uVar2 = FUN_0c3498c4(param_3,(char)param_4[0xf],(short)param_4[0x10],
                         *(undefined2 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x2e:
    uVar2 = FUN_0c349988(param_3,(char)param_4[0x40],&uStack_14,param_4 + 0xf,0xc34cc81);
    uVar8 = param_4[0xf];
    *(undefined1 *)(param_4 + 3) = uVar2;
    goto joined_r0x0c34ced0;
  case 0x2f:
    uVar2 = FUN_0c3499a0(param_3,(char)param_4[0x40],&uStack_14,param_4 + 0xf,0xc34cc81);
    uVar8 = param_4[0xf];
    *(undefined1 *)(param_4 + 3) = uVar2;
joined_r0x0c34ced0:
    if (uVar8 != 0) {
      if (uVar8 < 0x21) {
        iVar7 = uVar8 * 6;
      }
      else {
        iVar7 = 0xc0;
        param_4[0xf] = 0x20;
      }
      func_0x0c595e30(param_4 + 0x10,uStack_14,iVar7);
      FUN_0ca57f88(uStack_14);
    }
    break;
  case 0x30:
    FUN_0c3499cc(param_3);
    break;
  case 0x31:
    uVar2 = FUN_0c3499d8(param_3);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x32:
    if (*(int *)(param_3 + 0xc0) == 0) {
      uVar4 = FUN_0c356558(param_3,0x2cd9fb34);
      *(undefined4 *)(param_3 + 0xc0) = uVar4;
      if (*(int *)(aiStack_1c[0] + 0xc0) == 0) {
        *(undefined1 *)(param_4 + 3) = 1;
        return;
      }
    }
    *(undefined1 *)(param_4 + 3) = 0;
    break;
  case 0x33:
    if (*(int *)(param_3 + 0xc0) == 0) {
      *(undefined1 *)(param_4 + 3) = 0x30;
    }
    else {
      bVar1 = FUN_0c356578(aiStack_1c);
      *(byte *)(param_4 + 3) = bVar1 ^ 1;
      *(undefined4 *)(aiStack_1c[0] + 0xc0) = 0;
    }
    break;
  case 0x34:
    uVar2 = FUN_0c349778(param_3);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x35:
    uVar2 = FUN_0c3499e8(param_3);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x36:
    uVar2 = FUN_0c3499f8(param_3);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x37:
    uVar2 = FUN_0c3498f8(param_3,param_4 + 0xf,(int)param_4 + 0x42);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x38:
    uVar2 = FUN_0c34990c(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x39:
    cVar6 = *(char *)((int)param_4 + 0x42);
    if (cVar6 != '\0') {
      cVar6 = '\x01';
    }
    uVar2 = FUN_0c34991c(param_3,param_4 + 0xf,cVar6);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x3a:
    uVar2 = FUN_0c3498d8(param_3,param_4[0xf]);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x3b:
    uVar8 = FUN_0c3498e8(param_3);
    param_4[3] = uVar8;
    break;
  case 0x3c:
    uVar2 = FUN_0c349930(param_3,(short)param_4[0xf]);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x3d:
    uVar3 = FUN_0c349940(param_3);
    *(undefined2 *)(param_4 + 3) = uVar3;
    break;
  case 0x3e:
    cVar6 = *(char *)((int)param_4 + 0x3d);
    cVar5 = (char)param_4[0xf];
    if (cVar6 != '\0') {
      cVar6 = '\x01';
    }
    if (cVar5 != '\0') {
      cVar5 = '\x01';
    }
    uVar2 = FUN_0c349950(param_3,cVar5,cVar6);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x3f:
    uVar2 = FUN_0c349964(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x40:
    uVar2 = FUN_0c349978(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x41:
    uVar2 = FUN_0c3499b8(param_3,(short)param_4[0xf],*(undefined2 *)((int)param_4 + 0x3e),
                         (short)param_4[0x10]);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  default:
    uVar8 = *param_4 & 0xffff;
    if (uVar8 == 1) {
      uVar2 = FUN_0c3497a8(param_3,param_4[0xf]);
      *(undefined1 *)(param_4 + 3) = uVar2;
    }
    else if (uVar8 == 2) {
      uVar2 = FUN_0c3497bc(param_3,(char)param_4[0xf],*(undefined1 *)((int)param_4 + 0x3d));
      *(undefined1 *)(param_4 + 3) = uVar2;
    }
  }
  return;
}


