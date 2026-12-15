// FUN_0c204914 @ 0xc204914  (thumb)

int FUN_0c204914(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  bVar1 = false;
  uStack_48 = uRam2cd80d28;
  uStack_44 = uRam2cd80d2c;
  uStack_40 = uRam2cd80d30;
  uStack_3c = uRam2cd80d34;
  uStack_38 = uRam2cd80d38;
  uStack_34 = uRam2cd80d3c;
  uStack_30 = uRam2cd80d40;
  uStack_2c = uRam2cd80d44;
LAB_0c204948:
  while( true ) {
    iVar3 = FUN_0ca543d4(param_2,param_3,0x2cbd96fc);
    if (iVar3 == -1) {
      iVar3 = -1;
      if (!bVar1) {
        piVar5 = (int *)FUN_0ca54430();
        if (*piVar5 == param_2 + -1) {
          piVar5 = (int *)FUN_0ca54430();
          iVar6 = FUN_0c206ce8(param_1,param_3[*piVar5]);
          if (iVar6 == 0) {
            (**(code **)(param_1 + 0x18))(param_1,0x2cd80644,*param_3);
          }
          else {
            iVar3 = FUN_0c1fd538(iVar6,&uStack_48);
            if (iVar3 < 0) {
              uVar7 = *param_3;
              pcVar8 = *(code **)(param_1 + 0x18);
              puVar4 = (undefined4 *)FUN_0ca40254();
              (*pcVar8)(param_1,0x2cd8065c,uVar7,0x2cbd921c,*puVar4);
            }
            FUN_0c206d5c(iVar6);
          }
        }
        else {
          piVar5 = (int *)FUN_0ca54430();
          if (*piVar5 < param_2) {
            uVar7 = 0x2cd806b4;
          }
          else {
            uVar7 = 0x2cd80764;
          }
          (**(code **)(param_1 + 0x18))(param_1,uVar7,*param_3);
        }
      }
      return iVar3;
    }
    if (iVar3 == 0x46) goto LAB_0c204974;
    if (iVar3 != 0x72) break;
    puVar4 = (undefined4 *)FUN_0ca54424();
    iVar3 = FUN_0ca4803c(*puVar4);
    if (iVar3 < 0) goto LAB_0c204996;
    uStack_38 = CONCAT22(uStack_38._2_2_,(short)iVar3);
  }
  if (iVar3 == 0x3a) {
    (**(code **)(param_1 + 0x18))(param_1,0x2cd80764,*param_3);
  }
  else {
    (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,*param_3);
  }
  goto LAB_0c20496e;
LAB_0c204974:
  puVar4 = (undefined4 *)FUN_0ca54424();
  cVar2 = FUN_0ca4803c(*puVar4);
  uStack_48._0_2_ = CONCAT11(cVar2,(undefined1)uStack_48);
  if ((cVar2 != '\0') &&
     ((0x14 < (byte)(cVar2 - 0xc) || (-1 < (int)((0x100011U >> (uint)(byte)(cVar2 - 0xc)) << 0x1f)))
     )) {
LAB_0c204996:
    (**(code **)(param_1 + 0x18))(param_1,0x2cd8070c,*param_3);
LAB_0c20496e:
    bVar1 = true;
  }
  goto LAB_0c204948;
}


