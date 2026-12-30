// FUN_0c0904ae @ 0xc0904ae  (thumb)

int FUN_0c0904ae(int param_1,int param_2,uint param_3,int param_4,int *param_5)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *apiStack_40 [2];
  uint uStack_38;
  uint uStack_34;
  int aiStack_2c [2];
  
  if ((param_2 == 0) || (param_3 == 0)) {
    return -0x16;
  }
  iVar6 = param_1 + 0x30;
  uStack_34 = param_3;
  if (*(int *)(param_1 + 0x30) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc09059a);
    (*pcVar1)();
  }
  uVar5 = *(uint *)(*(int *)(param_1 + 0x30) + 0x14);
  iVar4 = 0;
  uStack_38 = param_3 / uVar5;
  for (uVar7 = 0; uVar7 != uStack_38; uVar7 = uVar7 + 1) {
    apiStack_40[0] = aiStack_2c;
    iVar3 = lv_freetype_drop_face_id(iVar6,param_2,uVar5,param_4);
    if (iVar3 != 0) {
      return iVar3;
    }
    param_2 = param_2 + aiStack_2c[0];
    param_4 = param_4 + aiStack_2c[0];
    iVar4 = iVar4 + aiStack_2c[0];
  }
  uVar7 = uStack_34 - iVar4;
  if ((uVar7 == 0) || (*(int *)(param_1 + 0x3c) == 0)) goto LAB_0c09056e;
  cVar2 = *(char *)(*(int *)(param_1 + 0x30) + 1);
  if (cVar2 == '\x01') {
    iVar3 = -(uVar5 + 7 & 0xfffffff8);
    iVar8 = (int)&uStack_38 + iVar3;
    uStack_34 = uVar7;
    func_0x0c4349f0(iVar8,param_2);
    (**(code **)(param_1 + 0x3c))(iVar8,uVar5,uStack_34);
    *(int **)((int)apiStack_40 + iVar3) = aiStack_2c;
    param_2 = iVar8;
    uVar7 = uVar5;
LAB_0c090530:
    iVar3 = lv_freetype_drop_face_id(iVar6,param_2,uVar7,param_4);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  else if (cVar2 == '\x02') {
    apiStack_40[0] = aiStack_2c;
    goto LAB_0c090530;
  }
  param_4 = param_4 + aiStack_2c[0];
  iVar4 = iVar4 + aiStack_2c[0];
LAB_0c09056e:
  iVar6 = FUN_0c0af5a4(iVar6,param_4,aiStack_2c);
  if (iVar6 == 0) {
    *param_5 = aiStack_2c[0] + iVar4;
  }
  return iVar6;
}


