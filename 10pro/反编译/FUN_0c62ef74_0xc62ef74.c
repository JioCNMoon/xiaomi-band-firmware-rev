// FUN_0c62ef74 @ 0xc62ef74  (thumb)

undefined4 FUN_0c62ef74(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  float fVar12;
  undefined1 uStack_4d;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  bVar1 = false;
  uRam20125594 = 0;
  iVar3 = FUN_0c12a5a8(2,&UNK_0c6ee8c5);
  if (iVar3 != -1) {
    iVar10 = 5;
    fVar12 = 0.0;
    iVar9 = 0;
    iVar3 = 0;
    bVar2 = false;
LAB_0c62efa8:
    do {
      iVar4 = FUN_0c135ba8(param_1,param_2,0x2cc07524);
      if (iVar4 == -1) {
        piVar6 = (int *)FUN_0c135bfc();
        if (*piVar6 < param_1) {
          piVar6 = (int *)FUN_0c135bfc();
          uVar7 = *(undefined4 *)(param_2 + *piVar6 * 4);
        }
        else {
          uVar7 = 0;
        }
        piStack_4c = (int *)0x0;
        iVar4 = FUN_0c62ee14(&piStack_4c,uVar7);
        piVar6 = piStack_4c;
        if (0 < iVar4) {
          if (bVar2) {
            uStack_48 = 0;
            uStack_44 = 1;
            FUN_0c12ab30(0x2cc07534);
            iVar3 = FUN_0c110d1c(&uStack_48,1,1000);
            if (iVar3 < 1) goto LAB_0c62f0f2;
            do {
              iVar3 = FUN_0c11129c(0,&uStack_4d,1);
              piVar6 = piStack_4c;
              if (0 < iVar3) goto joined_r0x0c62f12a;
LAB_0c62f0f2:
              if (!bVar1) goto LAB_0c62f15e;
              while( true ) {
                if (piStack_4c == (int *)0x0) {
                  iVar3 = 0;
                }
                else {
                  iVar3 = 0;
                  piVar6 = piStack_4c;
                  do {
                    piVar6 = (int *)*piVar6;
                    iVar3 = iVar3 + 1;
                  } while (piVar6 != (int *)0x0);
                }
                FUN_0c12a810(0x2cc07540,iVar3);
                FUN_0c12a810(0x2cc0755c,0x1e,0x2cb51a94);
                iVar3 = FUN_0c62ee14(&piStack_4c,uVar7);
                piVar6 = piStack_4c;
                if (iVar3 < 0) goto joined_r0x0c62f12a;
                if (bVar1) goto joined_r0x0c62f12a;
                FUN_0c12ab30(0x2cc0757c);
                iVar3 = FUN_0c110d1c(&uStack_48,1,1000);
                if (0 < iVar3) break;
LAB_0c62f15e:
                FUN_0c12ab30(0x2cc0753c);
              }
            } while( true );
          }
          FUN_0c12a810(0x2cc07584,iVar4);
          piVar8 = piVar6;
          if (piVar6 == (int *)0x0) {
            FUN_0c62e8dc(fVar12,&piStack_4c,iVar4,iVar3,iVar9,iVar10);
          }
          else {
            do {
              FUN_0c12a810(0x2cc075a0,*(undefined4 *)piVar8[1],piVar8[2]);
              piVar8 = (int *)*piVar8;
            } while (piVar8 != (int *)0x0);
            FUN_0c62e8dc(fVar12,&piStack_4c,iVar4,iVar3,iVar9,iVar10);
            do {
              piVar8 = (int *)*piVar6;
              piStack_4c = piVar8;
              aod_alarm_cb(piVar6);
              piVar6 = piVar8;
joined_r0x0c62f12a:
            } while (piVar6 != (int *)0x0);
          }
        }
        return 0;
      }
      switch(iVar4) {
      case 0x54:
        bVar2 = true;
        goto LAB_0c62efa8;
      default:
        goto LAB_0c62eff8;
      case 0x62:
        puVar5 = (undefined4 *)q0F();
        iVar3 = sgateway(*puVar5,0);
        iVar4 = iVar3;
        break;
      case 0x6c:
        bVar1 = true;
        goto LAB_0c62efa8;
      case 0x6e:
        puVar5 = (undefined4 *)q0F();
        iVar9 = sgateway(*puVar5,0);
        iVar4 = iVar9;
        break;
      case 0x72:
        puVar5 = (undefined4 *)q0F();
        uVar11 = FUN_0c12bccc(*puVar5);
        fVar12 = (float)FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
        iVar4 = (uint)(fVar12 < 0.0) << 0x1f;
        break;
      case 0x74:
        puVar5 = (undefined4 *)q0F();
        iVar10 = sgateway(*puVar5,0);
        iVar4 = iVar10;
      }
    } while (-1 < iVar4);
LAB_0c62eff8:
    FUN_0c12ab30(0x2cc075c4);
  }
  return 1;
}


