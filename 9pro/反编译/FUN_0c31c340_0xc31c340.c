//  @ 0xc31c340  (thumb)

void FUN_0c31c340(int param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  ushort uVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  
  cVar1 = *param_2;
  uVar3 = *(undefined2 *)(param_2 + 4);
  if (cVar1 == '\x14') {
    uVar6 = 3;
  }
  else {
    uVar6 = 2;
  }
  puVar4 = (undefined4 *)func_0x0c316e98(uVar3,uVar6);
  if (puVar4 == (undefined4 *)0x0) {
    iVar10 = 2;
  }
  else {
    uVar7 = *(ushort *)(param_2 + 6);
    if (uVar7 < 0x40) {
      if (cVar1 == '\x14') {
        iVar10 = 4;
      }
      else {
        iVar10 = 6;
      }
    }
    else if ((cVar1 == '\x14') && (0x7f < uVar7)) {
LAB_0c31c43a:
      iVar10 = 4;
    }
    else {
      iVar10 = func_0x0c3190f0(param_1,uVar7);
      if (iVar10 == 0) {
        iVar5 = func_0x0c318c3c(param_1,*puVar4,uVar3,0x83);
        *(undefined2 *)(iVar5 + 0x76) = *(undefined2 *)(param_2 + 6);
        *(char *)(iVar5 + 0x79) = param_2[1];
        func_0x0c316170(*(undefined4 *)(param_1 + 8),0x8000);
        if (cVar1 != '\x14') {
LAB_0c31c3fa:
          func_0x0c3198d0(iVar5);
          return;
        }
        *(undefined1 *)(iVar5 + 0x78) = 2;
        uVar7 = *(ushort *)(param_2 + 8);
        *(ushort *)(iVar5 + 0x60) = uVar7;
        sVar2 = *(short *)(param_2 + 10);
        *(short *)(iVar5 + 0x6a) = sVar2;
        *(undefined2 *)(iVar5 + 0x68) = *(undefined2 *)(param_2 + 0xc);
        if (0xffe6 < (ushort)(sVar2 - 0x17U)) goto LAB_0c31c43a;
        uVar8 = (uint)(uVar7 < 0x17);
        iVar10 = uVar8 << 2;
        if (uVar8 == 0) goto LAB_0c31c3fa;
      }
      else {
        cVar9 = *(char *)(iVar10 + 0x79);
        if (cVar9 == param_2[1]) {
          if (cVar1 == '\x14') {
            iVar10 = 10;
          }
          else {
            iVar10 = 7;
          }
          goto LAB_0c31c3c8;
        }
        if (cVar1 == '\x14') {
          iVar10 = 4;
        }
        else {
          iVar10 = 7;
        }
      }
    }
  }
  uVar7 = *(ushort *)(param_2 + 6);
  cVar9 = param_2[1];
LAB_0c31c3c8:
  FUN_0c31c0d2(param_1,0,uVar7,cVar9,iVar10,0,cVar1 + '\x01');
  return;
}


