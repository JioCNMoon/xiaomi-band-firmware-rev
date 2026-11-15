//  @ 0xc09dee4  (thumb)

undefined4 FUN_0c09dee4(int param_1,int *param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_3c [2];
  byte bStack_3a;
  byte bStack_39;
  
  func_0x0c068350(auStack_3c,0x14,0x2c64bb12,0x2c626502);
  iVar8 = *param_2;
  iRam200b8cb8 = iVar8;
  iVar3 = func_0x0c066682(iVar8,0x2f);
  if (iVar3 != 0) {
    iVar8 = iVar3 + 1;
  }
  iVar3 = func_0x0c434c78(iVar8,0x2c626507);
  param_1 = param_1 + -1;
  param_2 = param_2 + 1;
  if (iVar3 == 0) {
    bVar7 = true;
    bVar1 = false;
  }
  else {
    iVar3 = func_0x0c434c78(iVar8,0x2c62650e);
    bVar7 = iVar3 == 0;
    bVar1 = bVar7;
  }
  uVar9 = 0x2c5e8cfd;
  uVar10 = 0x2c5ea750;
  do {
    if (param_1 < 1) {
LAB_0c09dfa0:
      do {
        pcVar6 = (char *)(uint)bStack_39;
        if (pcVar6 == (char *)0x20) {
          pcVar6 = (char *)0x0;
          bStack_39 = 0;
        }
        if (param_1 != 0) {
          uVar9 = 0x2c65c1cc;
          uVar10 = 0x2c6264ed;
          param_2 = param_2 + -1;
          do {
            param_2 = param_2 + 1;
            iVar3 = *param_2;
            if (bVar7) {
              if (bVar1) {
                pcVar6 = (char *)FUN_0c09d95c(iVar3,0xffffffff,0x2c65c1cc);
                if (pcVar6 == (char *)0x0) {
                  iVar3 = func_0x0c06f4ac();
                  pcVar6 = (char *)*param_2;
                  func_0x0c06a0ec(iVar3 + 0x1ac,0x2c6264ed,iRam200b8cb8);
                }
                else {
                  iVar3 = func_0x0c06f4ac();
                  FUN_0c09dc10(pcVar6,iVar3 + 0x138);
                }
              }
              else {
                FUN_0c09de08();
              }
            }
            else if (bVar1) {
              pcVar5 = (char *)func_0x0c064ea8(iVar3,0x2c65c1cc);
              if (pcVar5 == (char *)0x0) {
                func_0x0c06a110(*param_2);
              }
              else {
                iVar3 = func_0x0c06f4ac();
                uVar4 = func_0x0c064a56(iVar3 + 0x138);
                iVar3 = FUN_0c09db5c(uVar4,auStack_3c);
                if (iVar3 == 0) goto LAB_0c09e01c;
                FUN_0c09dcac(pcVar5,iVar3);
                pcVar6 = pcVar5;
              }
            }
            else {
              FUN_0c09dd50(iVar3,auStack_3c);
            }
            param_1 = param_1 + -1;
            if (param_1 == 0) {
              return 0;
            }
          } while( true );
        }
        if (bVar7) {
          iVar3 = func_0x0c06f4ac();
          uVar4 = func_0x0c064a56(iVar3 + 0xc4);
          iVar3 = FUN_0c09db5c(uVar4,0x2c65c1cc);
          if (iVar3 != 0) {
            iVar8 = func_0x0c06f4ac();
            FUN_0c09dc10(iVar3,iVar8 + 0x138);
            return 0;
          }
          uVar4 = 0x2c626513;
          param_2 = (int *)0x0;
        }
        else {
          iVar3 = func_0x0c06f4ac();
          uVar4 = func_0x0c064a56(iVar3 + 0x138);
          param_2 = (int *)FUN_0c09db5c(uVar4,auStack_3c);
          if (param_2 != (int *)0x0) {
            iVar3 = func_0x0c06f4ac();
            FUN_0c09dcac(iVar3 + 0xc4,param_2);
            return 0;
          }
LAB_0c09e01c:
          uVar4 = 0x2c626527;
        }
        FUN_0c09dbe4(uVar4);
LAB_0c09dfce:
      } while ((8 < (byte)pcVar6[1] - 0x31) || (bVar2 = pcVar6[1], pcVar6[2] != '\0'));
    }
    else {
      iVar3 = func_0x0c434c78(*param_2,0x2c5e8d7e);
      if (iVar3 == 0) {
        bVar1 = true;
        bVar2 = bStack_3a;
      }
      else {
        iVar3 = func_0x0c434c78(*param_2,uVar9);
        if (iVar3 == 0) {
          bVar7 = true;
          bVar2 = bStack_3a;
        }
        else {
          iVar3 = func_0x0c434c78(*param_2,uVar10);
          if (iVar3 == 0) {
            bStack_39 = 0x66;
            bVar2 = bStack_3a;
          }
          else {
            iVar3 = func_0x0c434c78(*param_2,0x2c5e7d59);
            if (iVar3 == 0) {
              bStack_39 = 0x68;
              bVar2 = bStack_3a;
            }
            else {
              iVar3 = func_0x0c434c78(*param_2,0x2c5e8005);
              if (iVar3 != 0) {
                pcVar6 = (char *)*param_2;
                if (*pcVar6 == '-') goto LAB_0c09dfce;
                goto LAB_0c09dfa0;
              }
              bStack_39 = 0x52;
              bVar2 = bStack_3a;
            }
          }
        }
      }
    }
    bStack_3a = bVar2;
    param_1 = param_1 + -1;
    param_2 = param_2 + 1;
  } while( true );
}


