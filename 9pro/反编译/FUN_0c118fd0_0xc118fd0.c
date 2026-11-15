//  @ 0xc118fd0  (thumb)

void FUN_0c118fd0(undefined4 param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  char cVar5;
  undefined2 *puVar6;
  int iVar7;
  char acStack_c4 [172];
  
  uVar3 = uRam200bbe96 & 8;
  uVar4 = uRam200bbe96 & 8;
  switch(param_1) {
  case 3:
    uVar3 = uRam200bbe96 & 0x20;
    if ((uRam200bbe96 & 0x20) == 0) {
      cVar2 = *param_2;
      cVar5 = param_2[1];
      cVar1 = param_2[2];
      puVar6 = (undefined2 *)FUN_0c10e820(0xf);
      if (puVar6 == (undefined2 *)0x0) {
        return;
      }
      *puVar6 = 0x4000;
      puVar6[1] = 6;
      puVar6[2] = 1;
      *(undefined1 *)((int)puVar6 + 9) = 0x21;
      *(undefined1 *)(puVar6 + 5) = 4;
      puVar6[3] = uVar3;
      *(undefined1 *)((int)puVar6 + 0xb) = 3;
      *(char *)(puVar6 + 6) = cVar2;
      *(char *)((int)puVar6 + 0xd) = cVar5;
      *(char *)(puVar6 + 7) = cVar1;
      FUN_0c118098();
      return;
    }
    cVar5 = '\x03';
    break;
  case 4:
    acStack_c4[0] = *param_2;
    if (acStack_c4[0] == '\0') {
      FUN_0c117b74(&UNK_0c1962c1);
      if (uVar3 != 0) {
        return;
      }
    }
    else {
      acStack_c4[0] = '\x03';
      if ((uRam200bbe96 & 8) != 0) goto code_r0x0c119060;
    }
    cVar5 = *param_2;
    break;
  case 5:
    uRam200bbe98 = 4;
    iVar7 = launcher_reset_order_list(param_2);
    if (uVar4 == 0) {
      if (iVar7 != 3) {
        return;
      }
      goto LAB_0c11907a;
    }
    goto code_r0x0c119060;
  case 6:
    if ((uRam200bbe96 & 8) != 0) {
      uRam200bbf90 = 1;
      cRam200bbf92 = *param_2;
      return;
    }
    if ((int)((uint)uRam200bbe96 << 0x1a) < 0) {
      return;
    }
    uRam200bbe96 = uRam200bbe96 | 0x20;
  default:
LAB_0c11907a:
    func_0x0c476214(0);
    return;
  case 7:
    uRam200bbe96 = uRam200bbe96 & 0xffdf;
    media_data_update_process(7,param_2);
    func_0x0c44e380();
    FUN_0c118b20();
    return;
  case 10:
    if ((uRam200bbe96 & 8) == 0) {
      acStack_c4[0] = '\x03';
      launcher_data_reload_app_name(3,acStack_c4);
      return;
    }
code_r0x0c119060:
    func_0x0c44e34c();
    return;
  }
  func_0x0c44e3cc(cVar5);
  return;
}


