// significant_motion @ 0xc4c7758  (FUN_0c3a2658)

void significant_motion(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  int iVar5;
  int iVar6;
  int iVar7;
  
  func_0x0c4c76d0(0x20114328);
  sVar2 = sRam20114330;
  if (sRam20114330 == 0x7d) {
    iVar5 = 0;
  }
  else if (sRam20114364 == 0x7d) {
    iVar5 = 1;
  }
  else if (sRam20114398 == 0x7d) {
    iVar5 = 2;
  }
  else if (sRam201143cc == 0x7d) {
    iVar5 = 3;
  }
  else if (sRam20114400 == 0x7d) {
    iVar5 = 4;
  }
  else {
    if (sRam20114434 != 0x7d) goto joined_r0x0c4c7808;
    iVar5 = 5;
  }
  iVar3 = 0x20114330;
  iVar5 = iVar5 * 0x34;
  iVar6 = *(int *)(iVar5 + 0x2011434c);
  if (iVar6 == 0) {
    *(undefined1 *)(iVar5 + 0x20114354) = 1;
    if (sRam200d491c == 0x7d) {
      if (sVar2 != 0x7d) {
        if (sRam20114364 == 0x7d) {
          iVar3 = 0x20114364;
        }
        else {
LAB_0c4c7844:
          if (sRam20114398 != 0x7d) {
            if (sRam201143cc == 0x7d) {
              iVar3 = 3;
              goto LAB_0c4c78e4;
            }
            if (sRam20114400 == 0x7d) {
              iVar3 = 4;
              goto LAB_0c4c78e4;
            }
            if (sRam20114434 == 0x7d) {
              iVar3 = 5;
              goto LAB_0c4c78e4;
            }
            if (((sRam200d491c == 0x7d) || (sRam200d492c == 0x7d)) || (sRam200d493c == 0x7d))
            goto LAB_0c4c77fe;
            iVar3 = 0;
            goto LAB_0c4c787c;
          }
          iVar3 = 2;
LAB_0c4c78e4:
          iVar3 = iVar3 * 0x34 + 0x20114330;
          if (sRam200d491c != 0x7d) goto LAB_0c4c78f6;
        }
      }
      iVar7 = 0x200d491c;
    }
    else {
      if ((((sRam200d492c != 0x7d) && (sRam200d493c != 0x7d)) && (sRam200d494c != 0x7d)) &&
         ((sRam200d495c != 0x7d && (sRam200d496c != 0x7d)))) goto LAB_0c4c77fe;
      if (sVar2 == 0x7d) {
        iVar3 = 0x20114330;
      }
      else {
        if (sRam20114364 != 0x7d) goto LAB_0c4c7844;
        iVar3 = 0x20114364;
      }
LAB_0c4c78f6:
      if (sRam200d492c == 0x7d) {
        iVar7 = 0x200d492c;
      }
      else if (sRam200d493c == 0x7d) {
        iVar7 = 0x200d493c;
      }
      else {
LAB_0c4c787c:
        if (sRam200d494c == 0x7d) {
          iVar7 = 3;
        }
        else if (sRam200d495c == 0x7d) {
          iVar7 = 4;
        }
        else {
          if (sRam200d496c != 0x7d) goto LAB_0c4c77fe;
          iVar7 = 5;
        }
        iVar7 = iVar7 * 0x10 + 0x200d491c;
        if (iVar3 == 0) goto LAB_0c4c77fe;
      }
    }
    func_0x0c4c8980(*(undefined4 *)(iVar3 + 0x10),0,*(undefined4 *)(iVar3 + 0x14),0,in_r3);
    uVar4 = *(undefined4 *)(iVar7 + 4);
    cVar1 = *(char *)(iVar7 + 8);
    *(undefined4 *)(iVar3 + 0x18) = uVar4;
    *(undefined2 *)(iVar3 + 0x30) = 0;
    if (cVar1 == '\0') {
      uVar4 = func_0x0c9e5078(uVar4,*(undefined4 *)(iVar7 + 0xc),&UNK_0c5854a5,0x20114328);
      *(undefined4 *)(iVar3 + 0x28) = uVar4;
      iVar6 = *(int *)(iVar5 + 0x2011434c);
    }
    else {
      uVar4 = func_0x0c9e50d4(uVar4,*(undefined4 *)(iVar7 + 0xc),&UNK_0c5854a5,0x20114328);
      *(undefined4 *)(iVar3 + 0x28) = uVar4;
      iVar6 = *(int *)(iVar5 + 0x2011434c);
    }
  }
LAB_0c4c77fe:
  *(int *)(iVar5 + 0x2011434c) = iVar6 + 1;
joined_r0x0c4c7808:
  if (iRam20114304 == 0) {
    iRam20114304 = func_0x0c4c7ed0(&UNK_0c58638d,1000,0);
    func_0x0c4c7ba8();
    func_0x0c981450(0xf0005,&UNK_0c5850e9,0,0);
    func_0x0c981450(0xf0001,&UNK_0c5850b5,0,0);
    return;
  }
  return;
}


