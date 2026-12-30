// FUN_0c754348 @ 0xc754348  (thumb)

void FUN_0c754348(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  byte bStack_49;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c72abf0(0x2013c124,param_1);
  if (iVar1 == 0) goto LAB_0c754542;
  uStack_38 = uStack_38 & 0xffffff00;
  iVar1 = FUN_0c72ad7c(iVar1 + 0x110,0,1,&uStack_38);
  if (iVar1 == 0) goto LAB_0c754542;
  iVar5 = *(int *)(iVar1 + 8);
  if ((param_2 == 0) && (*param_3 != 0)) {
    pbVar3 = (byte *)param_3[1];
    puVar7 = (uint *)(param_1 + 0x47);
    puVar8 = (uint *)(param_1 + 0xe7);
    if (*pbVar3 >> 3 == 6) {
      uVar4 = FUN_0c74ae78(pbVar3,&bStack_49,1);
      if (*param_3 != uVar4) goto LAB_0c7543a6;
      pbVar3 = pbVar3 + bStack_49;
      uVar4 = *param_3 - (uint)bStack_49;
    }
    else {
LAB_0c7543a6:
      uVar4 = 0;
    }
    *param_3 = uVar4;
    func_0x0c4c8980(puVar7,0,0xa0);
    if ((*param_3 != 0) && (puVar7 < puVar8)) {
      while (uVar4 = FUN_0c74ae78(pbVar3,&bStack_49,1), uVar4 <= *param_3) {
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_3c = 0;
        FUN_0c749bb8(pbVar3,uVar4,&uStack_48);
        FUN_0c74aefc(&uStack_48,&uStack_38,0);
        while( true ) {
          if (puVar8 <= puVar7) {
            uVar6 = *param_3;
            goto LAB_0c7544ea;
          }
          iVar2 = FUN_0c73f5c4(puVar7,0,0x10);
          if (iVar2 != 0) break;
          if ((((((*(char *)((int)puVar7 + 0xf) == uStack_2c._3_1_) &&
                 (uStack_2c._2_1_ == *(char *)((int)puVar7 + 0xe))) &&
                (*(char *)((int)puVar7 + 0xd) == uStack_2c._1_1_)) &&
               (((char)puVar7[3] == (char)uStack_2c &&
                (*(char *)((int)puVar7 + 0xb) == uStack_30._3_1_)))) &&
              (((*(char *)((int)puVar7 + 10) == uStack_30._2_1_ &&
                ((*(char *)((int)puVar7 + 9) == uStack_30._1_1_ &&
                 ((char)puVar7[2] == (char)uStack_30)))) &&
               (*(char *)((int)puVar7 + 7) == uStack_34._3_1_)))) &&
             ((((*(char *)((int)puVar7 + 6) == uStack_34._2_1_ &&
                (*(char *)((int)puVar7 + 5) == uStack_34._1_1_)) &&
               ((char)puVar7[1] == (char)uStack_34)) &&
              (((*(char *)((int)puVar7 + 3) == uStack_38._3_1_ &&
                (*(char *)((int)puVar7 + 2) == uStack_38._2_1_)) &&
               ((*(char *)((int)puVar7 + 1) == uStack_38._1_1_ && ((char)*puVar7 == (char)uStack_38)
                ))))))) goto LAB_0c7544da;
          puVar7 = puVar7 + 4;
        }
        *puVar7 = uStack_38;
        puVar7[1] = uStack_34;
        puVar7[2] = uStack_30;
        puVar7[3] = uStack_2c;
LAB_0c7544da:
        uVar6 = *param_3;
        if (puVar8 <= puVar7) {
LAB_0c7544ea:
          *param_3 = uVar6 - uVar4;
          break;
        }
        pbVar3 = pbVar3 + uVar4;
        puVar7 = puVar7 + 4;
        *param_3 = uVar6 - uVar4;
        if ((uVar6 - uVar4 == 0) || (puVar8 <= puVar7)) break;
      }
    }
  }
  FUN_0c748d44(*(undefined2 *)(iVar5 + 2),0);
  *(uint *)(param_1 + 0x108) = *(uint *)(param_1 + 0x108) | 2;
  iVar5 = *(int *)(iVar1 + 8);
  FUN_0c752114(*(undefined4 *)(iVar5 + 4));
  if ((*(code **)(iVar1 + 4) != (code *)0x0) && (*(char *)(iVar5 + 1) != '\x03')) {
    (**(code **)(iVar1 + 4))(3,param_1);
  }
  FUN_0c72ad28(param_1 + 0x110,iVar1);
  status_init(*(undefined4 *)(iVar1 + 8));
  status_init(iVar1 + -8);
  FUN_0c753f28(param_1,0);
LAB_0c754542:
  if (param_3 != (uint *)0x0) {
    if (param_3[1] != 0) {
      status_init();
    }
    status_init(param_3);
  }
  return;
}


