// FUN_0c720350 @ 0xc720350  (thumb)

undefined4 FUN_0c720350(undefined4 param_1,char *param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  char cStack_48;
  char cStack_47;
  char cStack_44;
  char cStack_43;
  char cStack_40;
  undefined1 uStack_3f;
  
  iVar2 = FUN_0c717e94();
  if (iVar2 == 0) {
    iVar2 = FUN_0c714708(0x2cc2222c);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    FUN_0c6427d0(0x2cc271ac,0x2cd9ea78,param_1);
    return 0xffffffff;
  }
  cStack_40 = *param_2;
  iVar2 = *(int *)(iVar2 + 0x27c);
  if (cStack_40 != '\x02') {
    return 0xffffffff;
  }
  if (param_2[1] != '\x13') {
    if (param_2[1] != '\x14') {
      return 0xffffffff;
    }
    if (param_2[0x10] == '\x01') {
      iVar9 = iVar2 + 0x18;
      cVar7 = '\x03';
      iVar10 = 1;
    }
    else {
      if (param_2[0x10] != '\x02') {
        return 0xffffffff;
      }
      iVar10 = 0;
      cVar7 = '\x02';
      iVar9 = iVar2;
    }
    cVar8 = param_2[0x11];
    cStack_48 = '\x05' - cVar8;
    cStack_47 = cVar7;
    if (pcRam20139660 != (code *)0x0) {
      (*pcRam20139660)(*(undefined2 *)(iVar2 + 0x48),&cStack_48);
      cVar8 = param_2[0x11];
    }
    uVar3 = FUN_0c714708(0x2cc2222c);
    if (3 < uVar3) {
      uVar5 = 0x2cc09dd8;
      uVar6 = 0x2cb3e090;
      if (cVar8 != '\0') {
        uVar5 = 0x2cc7dd40;
      }
      if (cVar7 == '\x02') {
        uVar6 = 0x2ccb24b4;
      }
      FUN_0c6427d0(0x2cc271d0,uVar5,uVar6);
    }
    cStack_44 = cVar7;
    cStack_43 = cVar8;
    FUN_0c717eb8(&UNK_0c7e0195,&cStack_44);
    FUN_0c12a8bc(&cStack_40,0x20,0x2cb417c4,*(undefined4 *)(iVar10 * 4 + 0x2cd9ea8c));
    iVar2 = FUN_0c641f74(&cStack_40,iVar9,0x18);
    if (iVar2 != 0) {
      iVar2 = 3;
    }
    cStack_40 = (char)iVar2;
    iVar2 = hidd_receive_report_cb(0x20);
    if (iVar2 != 0) {
      uVar1 = FUN_0c7100f4(*param_2,param_2[1],&cStack_40,iVar2,0x20);
      iVar10 = FUN_0c718698(param_1,iVar2,uVar1,0,0);
      FUN_0c5f9cf0(iVar2);
      if (iVar10 == 0) {
        return 0;
      }
      return 0xffffffff;
    }
    return 0xffffffff;
  }
  uVar3 = FUN_0c714708(0x2cc2222c);
  if (uVar3 < 4) {
    if (iVar2 == 0) {
LAB_0c7204f0:
      uStack_3f = 0;
      goto LAB_0c720446;
    }
  }
  else {
    if (iVar2 == 0) {
      FUN_0c6427d0(0x2cc271f4,0x2ccb24b4,0x2cc27210);
      goto LAB_0c7204f0;
    }
    if (*(char *)(iVar2 + 0x17) == '\0') {
      FUN_0c6427d0(0x2cc271f4,0x2ccb24b4,0x2cc27210);
    }
    else {
      FUN_0c6427d0(0x2cc271f4,0x2ccb24b4,0x2cc271ec);
    }
  }
  uStack_3f = *(undefined1 *)(iVar2 + 0x17);
LAB_0c720446:
  puVar4 = (undefined2 *)hidd_receive_report_cb(0x90);
  if (puVar4 != (undefined2 *)0x0) {
    *(char **)(puVar4 + 6) = &cStack_40;
    *puVar4 = 0x15;
    puVar4[4] = 1;
    iVar2 = hidd_receive_report_cb(0x20);
    if (iVar2 == 0) {
      FUN_0c5f9cf0(puVar4);
    }
    else {
      uVar1 = FUN_0c70fef0(param_2[1],puVar4,iVar2,0x20);
      iVar10 = FUN_0c718698(param_1,iVar2,uVar1,0,0);
      FUN_0c5f9cf0(iVar2);
      FUN_0c5f9cf0(puVar4);
      if (iVar10 == 0) {
        return 0;
      }
    }
  }
  return 0xffffffff;
}


