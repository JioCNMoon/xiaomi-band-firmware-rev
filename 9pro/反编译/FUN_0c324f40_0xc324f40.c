//  @ 0xc324f40  (thumb)

void FUN_0c324f40(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  undefined1 *puVar4;
  char cVar5;
  int iVar6;
  byte bVar7;
  bool bVar8;
  char cStack_29;
  undefined1 auStack_28 [12];
  
  piVar1 = piRam200d4eac;
  if (piRam200d4eac == (int *)0x0) goto LAB_0c324faa;
  sVar2 = func_0x0c310bd4(0xc);
  bVar7 = *param_3;
  if (bVar7 == 6) {
    cStack_29 = '\0';
    if (sVar2 != 0) {
      func_0x0c314404(auStack_28);
      for (iVar6 = *(int *)(*piRam200d4eac + 0x58); iVar6 != 0; iVar6 = *(int *)(iVar6 + -8)) {
        bVar7 = *(byte *)(iVar6 + 2);
        if ((bVar7 & 0x18) == 0) {
          iVar3 = func_0x0c06674e(iVar6 + 3,auStack_28,6);
          if (iVar3 != 0) {
            bVar8 = -1 < (int)((uint)bVar7 << 0x1d);
            if (bVar8) {
              bVar7 = bVar7 | 1;
            }
            if (bVar8) {
              *(byte *)(iVar6 + 2) = bVar7;
            }
            func_0x0c4349f0(iVar6 + 3,auStack_28,6);
            cStack_29 = cStack_29 + '\x01';
          }
        }
      }
      if (cStack_29 != '\0') {
        cStack_29 = '\a';
        iVar6 = func_0x0c312630(*piRam200d4eac + 0x50,5,1,&cStack_29);
        if (iVar6 == 0) {
          iVar6 = func_0x0c30e73e(0x10);
          *(undefined1 *)(iVar6 + 5) = 7;
          FUN_0c32153c(piRam200d4eac,1,iVar6);
        }
      }
    }
    goto LAB_0c324faa;
  }
  if (bVar7 == 7) {
    func_0x0c46a25c(param_3[1],0);
    goto LAB_0c324faa;
  }
  iVar6 = *piVar1;
  iVar3 = *(int *)(iVar6 + 0x50);
  if (bVar7 < 3) {
    if (sVar2 != 0) goto LAB_0c324faa;
    if (bVar7 == 1) {
      puVar4 = *(undefined1 **)(iVar6 + 0x58);
      if ((puVar4 != (undefined1 *)0x0) && (param_3[1] != (puVar4[1] & 1))) {
        puVar4[1] = param_3[1];
        if (*(code **)(puVar4 + 0xc) != (code *)0x0) {
          (**(code **)(puVar4 + 0xc))(*puVar4,4,puVar4 + 1);
        }
        goto LAB_0c3250a4;
      }
      if (iVar3 == 0) goto LAB_0c324faa;
LAB_0c3250ac:
      if ((*(char *)(iVar3 + 6) == '\x01') && (param_3[1] == *(byte *)(iVar3 + 5))) {
        if (param_3[1] == 1) {
          FUN_0c320458(iVar3);
        }
        else {
          renderPage(iVar3,0);
          FUN_0c31ecf4();
        }
      }
      goto LAB_0c324faa;
    }
LAB_0c3250a4:
    if (iVar3 == 0) goto LAB_0c324faa;
    if (*param_3 != 0) goto LAB_0c3250ac;
    if (1 < *(byte *)(iVar3 + 5)) goto LAB_0c324faa;
    cVar5 = *(char *)(iVar3 + 6);
    if (cVar5 == '\x06') {
      if (param_3[1] == 0) goto LAB_0c324faa;
      cVar5 = '\t';
    }
    else if (cVar5 == '\a') {
      if (param_3[1] != 0) goto LAB_0c324faa;
      cVar5 = '\b';
    }
    else {
      if (cVar5 != '\x01') goto LAB_0c324faa;
      cVar5 = param_3[1] + 6;
    }
LAB_0c325070:
    *(char *)(iVar3 + 6) = cVar5;
  }
  else {
    if (bVar7 == 4) {
      if (*(byte *)(iVar6 + 0x74) != param_3[1]) {
        *(byte *)(iVar6 + 0x74) = param_3[1];
        if (*(code **)(iVar6 + 0x70) != (code *)0x0) {
          (**(code **)(iVar6 + 0x70))(0,0x15,iVar6 + 0x74,1);
        }
        goto LAB_0c32502e;
      }
      if (iVar3 == 0) goto LAB_0c324faa;
    }
    else {
LAB_0c32502e:
      if (iVar3 == 0) goto LAB_0c324faa;
      if (*param_3 == 3) {
        if (*(byte *)(iVar3 + 5) < 5) goto LAB_0c324faa;
        bVar7 = param_3[1];
        if (*(char *)(iVar3 + 6) == '\x10') {
          if (bVar7 == 0) goto LAB_0c324faa;
          cVar5 = '\x13';
        }
        else if (*(char *)(iVar3 + 6) == '\x11') {
          if (bVar7 != 0) goto LAB_0c324faa;
          cVar5 = '\x12';
        }
        else {
          cVar5 = bVar7 + 0x10;
        }
        goto LAB_0c325070;
      }
    }
    if ((*(char *)(iVar3 + 6) == '\x01') && (*(char *)(iVar3 + 5) == (byte)(param_3[1] + 5))) {
      FUN_0c320858(iVar3,0);
    }
  }
LAB_0c324faa:
  func_0x0c070790(param_3);
  return;
}


