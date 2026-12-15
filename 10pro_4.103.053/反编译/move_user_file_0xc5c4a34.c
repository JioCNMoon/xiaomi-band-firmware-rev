// move_user_file @ 0xc5c4a34  (thumb)

void move_user_file(int *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar4;
  uint uVar5;
  bool bVar6;
  undefined4 uVar7;
  bool bVar8;
  int iStack_28;
  int *piStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  if (*param_2 == '\a') {
    if (cRam201041cd == '\0') {
      uVar5 = param_1[5] & 0xfffffffe;
    }
    else {
      uVar5 = param_1[5] | 1;
    }
    param_1[5] = uVar5;
    (**(code **)(*param_1 + 0x14))(param_1);
    FUN_0ca4ef40(6,0,0x2cc3a5c8,0x2cc3a494);
    return;
  }
  if (*param_2 != '\x01') {
    return;
  }
  cVar1 = param_2[10];
  cVar2 = param_2[0xb];
  if (cVar1 == '\x03') {
    if (cVar2 != '\x01') goto LAB_0c5c4954;
    bVar8 = param_2[0x8b] != '\x01';
    bVar6 = !bVar8;
  }
  else {
    if (cVar1 != '\x1c') {
      if (cVar1 == '\x02') {
        *(undefined1 *)(param_1 + 7) = 0;
        *(undefined1 *)(param_1 + 10) = 0;
        iStack_28 = 0;
        piStack_24 = (int *)0x0;
        uStack_20 = 0;
        uStack_1c = 0;
        FUN_0ca61a5c(2,&iStack_28);
        param_1[9] = iStack_28;
        *(undefined1 *)param_1[6] = 0;
        cVar1 = cRam201041cd;
        if (cVar2 == '\x01') {
          iVar4 = *(int *)(param_2 + 0x1c);
          if (iVar4 == 0) {
            uVar5 = param_1[5] | 4;
          }
          else {
            uVar5 = param_1[5] & 0xfffffffb;
          }
          param_1[5] = uVar5;
          if (*(code **)(*param_1 + 0x14) == (code *)0xc5c41a1) {
            iVar3 = (param_1[4] ^ uVar5) << 0x1d;
            if (iVar3 != 0) {
              FUN_0ca4ef40(6,0,0x2cc3a4f0,0x2cc3a494,param_1[4],uVar5);
              uVar5 = param_1[5];
              iVar3 = extraout_r1;
              if (((param_1[4] ^ uVar5) & 7) != 0) {
                param_1[4] = uVar5;
                if ((~uVar5 & 7) == 0) {
                  iStack_28 = 0xc5c467d;
                  piStack_24 = param_1;
                  uStack_20 = ~uVar5 & 7;
                  FUN_0c560f54(param_1 + 1,0x2cd93e0c,&iStack_28,0x19,400000,0);
                  iVar3 = extraout_r1_00;
                }
                else {
                  iStack_28 = 0xc5c467d;
                  uStack_20 = 0;
                  piStack_24 = param_1;
                  FUN_0c560f8c(param_1 + 1,0x2cd93e0c,&iStack_28,0x19,0);
                  *(undefined1 *)(param_1 + 10) = 0;
                  iStack_28 = 0;
                  piStack_24 = (int *)0x0;
                  uStack_20 = 0;
                  uStack_1c = 0;
                  FUN_0ca61a5c(2,&iStack_28);
                  param_1[9] = iStack_28;
                  *(undefined1 *)param_1[6] = 0;
                  FUN_0ca4ef40(6,0,0x2cc3a508,0x2cc3a494);
                  iVar3 = extraout_r1_02;
                }
              }
            }
          }
          else {
            (**(code **)(*param_1 + 0x14))(param_1);
            iVar3 = extraout_r1_01;
          }
          if (iVar4 != 0) {
            if (param_1[8] == 0) {
              iStack_28 = 0xc5c4381;
              piStack_24 = param_1;
              iVar3 = FUN_0c560fb0(param_1 + 1,1,iVar4,0,0,&iStack_28,1);
              param_1[8] = iVar3;
            }
            else {
              FUN_0c56139c(param_1[8],iVar3,iVar4,0,0);
            }
            FUN_0ca4ef40(6,0,0x2cc3a578,0x2cc3a494,iVar4);
          }
          return;
        }
        if (cRam201041cd == '\0') {
          uVar5 = param_1[5] & 0xfffffffe;
        }
        else {
          uVar5 = param_1[5] | 1;
        }
        param_1[5] = uVar5;
        (**(code **)(*param_1 + 0x14))(param_1);
        FUN_0ca4ef40(6,0,0x2cc3a5b0,0x2cc3a494,cVar1);
      }
      return;
    }
LAB_0c5c4954:
    bVar6 = false;
    bVar8 = true;
  }
  *(bool *)(param_1 + 7) = bVar8;
  cVar1 = cRam201041cd;
  if ((param_2[0x12] == '\0') && (cRam2010421c != '\0')) {
    uVar7 = 1;
  }
  else {
    if (cRam201041cd == '\0') {
      uVar5 = param_1[5] & 0xfffffffe;
      uVar7 = 0;
      goto LAB_0c5c4974;
    }
    uVar7 = 0;
  }
  uVar5 = param_1[5] | 1;
LAB_0c5c4974:
  param_1[5] = uVar5;
  (**(code **)(*param_1 + 0x14))(param_1);
  FUN_0ca4ef40(6,0,0x2cc3a590,0x2cc3a494,cVar1,uVar7,bVar6);
  return;
}


