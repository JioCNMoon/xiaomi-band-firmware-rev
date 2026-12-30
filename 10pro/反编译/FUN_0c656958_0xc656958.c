// FUN_0c656958 @ 0xc656958  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c656958(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  undefined1 *puStack_30;
  uint uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  
  piVar2 = (int *)FUN_0c12c2f0(*(undefined4 *)(param_2 + 4),0,0x10);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  piVar7 = (int *)0x1;
  iVar8 = 0x415;
  uStack_2c = 0;
  puStack_28 = (undefined4 *)0x0;
  uStack_24 = 0;
  *(undefined1 *)(piVar2 + 2) = 1;
LAB_0c656994:
  do {
    if (piVar7 == (int *)0x1) {
      do {
        iVar3 = FUN_0c6560a4(piVar2[5],&uStack_2c,0);
        puVar5 = puStack_28;
        piVar7 = (int *)(uint)*(byte *)(piVar2 + 2);
        if (iVar3 == -1) goto LAB_0c656994;
        if (piVar7 == (int *)0x0) break;
        if (uStack_2c < 0x416) {
          if (uStack_2c < 0x411) {
            if (uStack_2c == 0x311) {
              puVar4 = (undefined4 *)FUN_0c65ab04();
              FUN_0c65634c(*puVar4);
              (*(code *)*puVar5)(puVar5[1]);
              puVar5 = (undefined4 *)FUN_0c65ab04();
              FUN_0c6563a4(*puVar5);
              piVar7 = (int *)(uint)*(byte *)(piVar2 + 2);
            }
          }
          else {
            bVar9 = uStack_2c - 0x411 == 4;
            piVar6 = piVar2 + 0x5b;
            switch(uStack_2c - 0x411) {
            case 0:
              FUN_0c641e9c(*piVar2);
              FUN_0c641dcc(*piVar2);
              puStack_30 = (undefined1 *)&puStack_30;
              uVar1 = aod_alarm_cb(piVar2);
              return uVar1;
            case 1:
              do {
                piVar6 = piVar2;
                piVar2 = piVar7;
                if (bVar9) {
                  return 0;
                }
LAB_0c716a20:
                while ((undefined1 **)(uint)*(ushort *)(piVar6 + 2) != &puStack_30) {
                  bVar9 = piVar2 == (int *)0xf01;
                  piVar6 = piVar2;
                  piVar2 = (int *)piVar2[1];
                  if (bVar9) {
                    return 0;
                  }
                }
                iVar3 = *piVar6;
                *piVar2 = iVar3;
                *(int *)(iVar3 + 4) = piVar6[1];
                *piVar6 = iVar8;
                piVar6[1] = iVar8;
                FUN_0c5f9cf0();
                bVar9 = piVar2 == (int *)0xf01;
                piVar7 = (int *)piVar2[1];
              } while( true );
            case 3:
              do {
                piVar2 = piVar7;
                if ((code *)piVar6[9] != (code *)0x0) {
                  (*(code *)piVar6[9])(uRam0000041b,0xffffffff,piVar6[10]);
                }
                if (iRam00000415 != 0) {
                  FUN_0c642828();
                }
                iVar8 = *piVar6;
                *(int *)piVar6[1] = iVar8;
                *(int *)(iVar8 + 4) = piVar6[1];
                *piVar6 = 0x201272a0;
                piVar6[1] = 0x201272a0;
                if (iRam00000415 != 0) {
                  FUN_0c642850();
                }
                if (piVar6[4] != 0) {
                  FUN_0c5f9cf0();
                  piVar6[4] = 0x201272a0;
                }
                if (piVar6[0xd] != 0) {
                  FUN_0c641e9c();
                  FUN_0c641dcc(piVar6[0xd]);
                }
                if (piVar6 == piRam00000439) {
                  piRam00000439 = (int *)0x201272a0;
                }
                FUN_0c5f9cf0(piVar6);
                piVar7 = (int *)piVar2[1];
                piVar6 = piVar2;
              } while (piVar2 != piRam0000043d);
              FUN_0c5f9cf0();
              if (iRam00000415 != 0) {
                FUN_0c642878();
              }
              FUN_0c5f9cf0(0x415);
            case 2:
              if (piRam00000f05 == (int *)0xf01) {
                return 0;
              }
              iVar8 = 0;
              piVar6 = piRam00000f05;
              piVar2 = (int *)piRam00000f05[1];
              goto LAB_0c716a20;
            case 4:
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
          }
          goto LAB_0c656994;
        }
        if (uStack_2c != 0xf01) goto LAB_0c656994;
        puVar5 = (undefined4 *)FUN_0c65ab04();
        FUN_0c65634c(*puVar5);
        if ((code *)piVar2[9] != (code *)0x0) {
          (*(code *)piVar2[9])(*(undefined2 *)((int)piVar2 + 0x16a),piVar2 + 0x5b);
        }
        puVar5 = (undefined4 *)FUN_0c65ab04();
        FUN_0c6563a4(*puVar5);
      } while ((char)piVar2[2] == '\x01');
    }
    resample_en(piVar2[1]);
    piVar7 = (int *)(uint)*(byte *)(piVar2 + 2);
  } while( true );
}


