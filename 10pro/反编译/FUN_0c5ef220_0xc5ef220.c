// FUN_0c5ef220 @ 0xc5ef220  (thumb)

undefined4 FUN_0c5ef220(ushort *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ushort uStack_64;
  undefined1 uStack_62;
  undefined1 uStack_61;
  undefined1 auStack_60 [30];
  undefined1 auStack_42 [2];
  uint3 uStack_40;
  undefined1 uStack_3d;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if ((param_1 == (ushort *)0x0) || (uVar2 = func_0x0c4c85b0(), 0x48 < uVar2)) {
    FUN_0c5ed29c(0x2cbfb700);
  }
  else {
    iVar3 = FUN_0c12c2f0(param_1 + 0x1e,0,0x10);
    iVar4 = func_0x0c4c85b0(param_1);
    if (iVar4 < 0x3c) {
      FUN_0c5ed29c(0x2cbfb714);
    }
    else {
      puVar7 = auStack_60;
      puVar5 = param_1;
      do {
        uStack_40 = (uint3)*puVar5;
        uVar1 = sgateway(&uStack_40,0,0x10);
        puVar6 = puVar7 + 1;
        *puVar7 = uVar1;
        puVar7 = puVar6;
        puVar5 = puVar5 + 1;
      } while (puVar6 != auStack_42);
      iVar4 = FUN_0c127048(auStack_60,0x1e);
      if (iVar3 == iVar4) {
        iStack_2c = FUN_0c5f7aa0(0x2cbfb62c,iVar3);
        if (iStack_2c == 0) {
          _uStack_40 = CONCAT13((char)param_1[1],CONCAT12(0x3a,*param_1));
          uStack_3c = CONCAT13(*(undefined1 *)((int)param_1 + 5),
                               CONCAT12((char)param_1[2],
                                        CONCAT11(0x3a,*(undefined1 *)((int)param_1 + 3))));
          uStack_38 = CONCAT13(0x3a,CONCAT12(*(undefined1 *)((int)param_1 + 7),
                                             CONCAT11((char)param_1[3],0x3a)));
          uStack_34 = CONCAT22(0x3a,param_1[4]);
          uStack_34 = CONCAT13((char)param_1[5],(undefined3)uStack_34);
          uStack_30 = (uint)*(byte *)((int)param_1 + 0xb);
          iStack_28 = iStack_2c;
          iStack_24 = iStack_2c;
          iVar3 = wm_btn_notes_cb(0x2cb87f70,&uStack_40);
          if (iVar3 == 0) {
            uStack_34 = *(undefined4 *)(param_1 + 0xc);
            uStack_3c = *(undefined4 *)(param_1 + 8);
            _uStack_40 = *(undefined4 *)(param_1 + 6);
            uStack_38 = *(undefined4 *)(param_1 + 10);
            uStack_30 = iVar3;
            iStack_2c = iVar3;
            iStack_28 = iVar3;
            iStack_24 = iVar3;
            FUN_0c12c404(&uStack_40,0,0x10);
            FUN_0c12a8bc(&uStack_40,0x20,0x2cbfb774);
            iVar3 = wm_btn_notes_cb(0x2cb5d3e8,&uStack_40);
            if (iVar3 == 0) {
              func_0x0c4c8980(auStack_60,0,0x1e);
              iVar3 = func_0x0c4c85b0(param_1 + 0xe);
              if (iVar3 < 0x20) {
                FUN_0c5ed29c(0x2cbfb794);
              }
              else {
                puVar7 = &uStack_61;
                puVar5 = param_1 + 0xe;
                do {
                  uStack_64 = *puVar5;
                  uStack_62 = 0;
                  uVar1 = sgateway(&uStack_64,0,0x10);
                  puVar7 = puVar7 + 1;
                  *puVar7 = uVar1;
                  puVar5 = puVar5 + 1;
                } while (puVar7 != auStack_60 + 0xf);
                iVar3 = wm_btn_notes_cb(0x2cbfa9dc,auStack_60);
                if (iVar3 == 0) {
                  FUN_0c5ed29c(0x2cbfb7c0);
                  return 1;
                }
                FUN_0c5ed29c(0x2cbfb7a8,iVar3);
              }
            }
            else {
              FUN_0c5ed29c(0x2cbfb77c,iVar3);
            }
          }
          else {
            FUN_0c5ed29c(0x2cbfb75c,iVar3);
          }
        }
        else {
          FUN_0c5ed29c(0x2cbfb744,iStack_2c);
        }
      }
      else {
        FUN_0c5ed29c(0x2cbfb728,iVar4,iVar3);
      }
    }
  }
  return 0;
}


